#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

const ll INF = 4e18;

void solve(){
    ll n,m;cin>>n>>m;
    vector<string> A(n);
    rep(i,0,n)cin>>A[i];

    bool transposed = false;
    if(n>m){
        transposed=true;
        vector<string> B(m,string(n,'0'));
        rep(i,0,n){
            rep(j,0,m){
                B[j][i]=A[i][j];
            }
        }
        swap(A,B);
        swap(n,m);
    }

    vvll ans(n, vll(m,INF));

    vll prev1(m), next1(m), width(m);

    rep(H,2,n+1){
        ll Umax = n-H+1;

        vvll vals(m, vll(Umax, INF));

        rep(u,0,Umax){
            ll d = u+H-1;

            ll last = -1;
            rep(j,0,m){
                bool common = (A[u][j]=='1' && A[d][j]=='1');
                if(common)last=j;
                prev1[j]=last;
            }
            ll nxt = -1;
            for(ll j = m-1 ; j>=0 ; --j){
                bool common = (A[u][j]=='1' && A[d][j]=='1');
                if(common)nxt=j;
                next1[j] = nxt;
            }

            rep(j,0,m){
                ll L0 = prev1[j], R0=next1[j];
                if (L0 == -1 || R0 == -1){
                    vals[j][u] = INF;
                }
                else if(L0 < R0){
                    width[j] = R0-L0+1;
                    vals[j][u] = H*width[j];
                }
                else{
                    ll L2 = (j>0 ? prev1[j-1] : -1);
                    ll R2 = (j+1<m ? next1[j+1] : -1);
                    ll best = INF;
                    if(R2 != -1)best = min(best, H*(R2-L0+1));
                    if(L2 != -1)best = min(best, H*(R0-L2+1));
                    vals[j][u] = best;
                }
            }
        }

        rep(j,0,m){
            deque<ll> dq;
            ll R = 0;
            rep(i,0,n){
                ll L = max(0LL,i-H+1);
                ll newR = min(i+1, n-H+1);

                while(R<newR){
                    ll u = R++;
                    while(!dq.empty() && vals[j][dq.back()]>=vals[j][u])dq.pop_back();
                    dq.push_back(u);
                }

                while(!dq.empty() && dq.front() < L)dq.pop_front();

                if(!dq.empty()){
                    ans[i][j]=min(ans[i][j], vals[j][dq.front()]);
                }
            }
        }
    }

    if(!transposed){
        rep(i,0,n){
            rep(j,0,m){
                ll v = ans[i][j];
                cout << (v == INF ? 0 : v) << " \n"[j+1==m];
            }
        }
    }
    else{
        rep(i,0,m){
            rep(j,0,n){
                ll v = ans[j][i];
                cout << (v == INF ? 0 : v) << " \n"[j+1==n];
            }
        }
    }
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
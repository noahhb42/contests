#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n,k;cin>>n>>k;
    vll a(n);
    rep(i,0,n)cin>>a[i];

    vll idx, cap;
    ll pm = 0;
    rep(i,0,n){
        if(a[i] > pm){
            pm = a[i];
            idx.push_back(i);
            cap.push_back(a[i]);
        }
    }

    ll m = idx.size();
    if(m==0){
        cout<<"0\n";
        return;
    }

    vll len(m);
    rep(i,0,m){
        if(i+1<m)len[i] = idx[i+1]-idx[i];
        else len[i] = n - idx[i];
    }

    vvll dp_prev(k+1,vll(k+1,LLONG_MIN));
    vvll dp_cur(k+1,vll(k+1,0));
    vvll best_less(k+1,vll(k+1,0));
    dp_prev[0][0]=0;

    rep(i,0,m){
        ll L = len[i];
        ll C = cap[i];
        
        rep(j,0,k+1){
            best_less[j][0]=LLONG_MIN;
            rep(c,0,k){
                best_less[j][c+1] = max(best_less[j][c],dp_prev[j][c]);
            }
        }

        rep(j,0,k+1){
            rep(c,0,k+1)dp_cur[j][c]=LLONG_MIN;
        }

        rep(j,0,k+1){
            rep(c,0,k+1){
                ll p = dp_prev[j][c];
                if(p==LLONG_MIN)continue;
                ll val = p+c*L;
                if(val>dp_cur[j][c])dp_cur[j][c]=val;
            }
        }

        rep(j,1,C+1){
            rep(c,j,k+1){
                ll b = best_less[c-j][j];
                if(b == LLONG_MIN)continue;
                ll val = b+j*L;
                if(val > dp_cur[c][j])dp_cur[c][j] = val;
            }
        }

        rep(j,0,k+1){
            rep(c,0,k+1)dp_prev[j][c]=dp_cur[j][c];
        }
    }

    ll ans = 0;

    rep(j,0,k+1){
        rep(c,0,k+1){
            ans=max(ans,dp_prev[j][c]);
        }
    }
    cout<<ans<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
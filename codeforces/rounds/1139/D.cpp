#include "bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

const ll inf = LLONG_MAX;
ll dp[64][64];

ll cp(ll v, vector<ll>& hb, ll m){
    ll ret = 0;
    rep(j,0,m){
        if(v >> hb[j] & 1)ret|=(1<<j);
    }
    return ret;
}

void solve(){
    ll n;cin>>n;
    vector<ll> a(n);
    vector<ll> c(128,0);
    ll t = 0;
    rep(i,0,n){
        ll x;cin>>x;
        a[i] = x;
        c[x] ++;
        t |= x;
    }
    ll k = inf;
    rep(d,0,7)if(t>>d & 1){
        ll cd = 0, h = t&~((2<<d)-1); 
        rep(v,0,128){
            if(v>>d & 1)cd+=c[v];
        }

        if(!h){
            if(cd < n){
                k = min(k,cd);
            }
            continue;
        }

        vector<ll> hb;
        rep(j,0,7)if(h>>j & 1)hb.push_back(j);
        ll m = sz(hb), f = (1<<m)-1, sa = 0;

        vector<ll> cl(1<<m);
        rep(v,0,128)if(c[v]){
            if(v>>d&1)sa|=cp(v,hb,m);
            else cl[cp(v,hb,m)]+=c[v];
        }

        rep(a,0,f+1)rep(b,0,f+1)dp[a][b]=inf;
        dp[sa][0]=0;
	
        rep(x,1,f+1){
            if(cl[x]){
                for(ll a=f ; a>=0 ; --a){
                    for(ll b=f ; b>=0 ; --b){
                        if(dp[a][b] < inf){
                            ll w = dp[a][b], nb;
                            if(cl[x] > 1)nb = b|x;
                            else nb=b;
                            dp[a][b|x]=min(dp[a][b|x],w);
                            dp[a|x][nb]=min(dp[a|x][nb],w+1);
                        }
                    }
                }
            }
        }

        if(dp[f][f]<inf)k=min(k,cd+dp[f][f]);
    }
    cout << (k==inf ? 0 : n-k) << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
	while(t--)solve();
}
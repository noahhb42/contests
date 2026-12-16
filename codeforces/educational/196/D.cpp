#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

void solve(){
    ll n;cin>>n;
    vector<vector<ll>> g(n+1,vector<ll>{});
    rep(i,0,n-1){
        ll u,v;cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    
    ll ans = n+1;

    if(n%2==0){
        cout << ans << "\n";
        return;
    }

    for(auto [w, k] : vector<pll>{{1LL,n+2}, {(n+1)/2,n+1}, {n,n}}){
        vector<ll> c(n+1);
        queue<ll> q;
        q.push(w);
        while(!q.empty()){
            ll u = q.front();q.pop();
            for(auto v : g[u]){
                if(!c[v]){
                    c[v] = u==w ? v : c[u];
                    q.push(v);
                }
            }
        }
        rep(i,max(1LL,k-n),min(n,k-1)+1)if(c[i] != c[k-i])ans=k;
    }
    cout<<ans<<endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
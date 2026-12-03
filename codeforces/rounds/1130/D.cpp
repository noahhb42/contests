#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

const int mxn = 2e5;
pair<ll,ll> dp[mxn];

void dfs(vector<vector<ll>>& g, vector<ll>& p, ll u, ll n){
    if (n==1){
        dp[0] = {-1,-1};
        return;
    }

    dp[u].first++;

    for(auto v : g[u]){
        if(p[u] == v)continue;
        p[v] = u;
        dfs(g,p,v,n);
        dp[u].first += dp[v].second;
        dp[u].second += max(dp[v].first, dp[v].second);
    }
}

void solve(){
    ll k;cin>>k;
    vector<pair<ll,ll>> v;
    bool found = false;
    ll tr = -1, ux = -1;
    rep(tree, 1, k+1){
        ll n;cin>>n;
        rep(i,0,n)dp[i] = {0,0};

        vector<vector<ll>> g(n,vector<ll>{});
        rep(i,0,n-1){
            ll u,v;cin>>u>>v;
            u--;v--;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        if(found){
            v.push_back({tree,1});
            continue;
        }
        vector<ll> p(n,-1);
        p[0]=0;
        dfs(g,p,0,n);
        ll node;
        if(dp[0] == pair<ll,ll>{-1,-1})node = -1;
        else{
            if(dp[0].first >= dp[0].second){
                node = g[0][0]+1;
            }
            else{
                node = 1;
            }
        }
        if(node == -1){
            v.push_back({tree, 1});
        }
        else{
            v.push_back({tree, node});
            tr = tree, ux = node;
            found = true;
        }
    }

    if(!found){
        auto [t,u] = v[0];
        for(auto [tt, uu] : v){
            if(tt == t && uu == u)continue;
            cout << t << " " << u << " " << tt << " " << uu << endl;
        }
        return;
    }
    for(auto [t, v] : v){
        if(t == tr && ux == v)continue;
        cout << tr << " " << ux << " " << t << " " << v << endl;
    }
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
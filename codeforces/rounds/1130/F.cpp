    #include"bits/stdc++.h"
    using namespace std;

    #define rep(i, a, b) for(int i = a; i < (b); ++i)
    #define all(x) begin(x), end(x)
    #define sz(x) (int)(x).size()
    typedef long long ll;
    typedef pair<int, int> pii;
    typedef vector<int> vi;

    const ll mxn = 5e5+1;
    ll down[mxn], up[mxn], h[mxn], ans[mxn], p[mxn];
    vector<vector<ll>> g(mxn,vector<ll>{});

    void bottom_up_dfs(ll u){
        for(auto v : g[u]){
            if(p[u] == v)continue;
            p[v] = u;
            bottom_up_dfs(v);
            if(down[v]==0)h[u]++;
        }
        if(h[u] > 0 || sz(g[u]) % 2 == 1)down[u] = 1;
    }

    void top_down_dfs(ll u){
        for(auto v : g[u]){
            if(p[u] == v)continue;
            bool b1 = (p[u]==0 || up[u] == 1);
            bool b2 = (h[u]-(down[v]==0)==0);
            bool b3 = (sz(g[u])%2 == 0);
            if(b1 && b2 && b3)up[v] = 0;
            else up[v] = 1;
            top_down_dfs(v);
        }
    }

    void calc(ll n){
        rep(i,1,n+1){
            if((h[i] > 0) || (p[i] != 0 && up[i] == 0) || (sz(g[i])%2 == 1))ans[i] = 1;
        }
    }

    void reset(ll n){
        rep(i,0,n+1){
            down[i] = 0;
            up[i] = 0;
            h[i] = 0;
            ans[i] = 0;
            p[i] = 0;
            g[i].clear();
        }
    }

    void solve(){
        ll n;cin>>n;
        reset(n);
        rep(i,0,n-1){
            ll u,v;cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        p[1] = 0;
        bottom_up_dfs(1);
        top_down_dfs(1);
        calc(n);

        vector<ll> pos;
        rep(i,1,n+1)if(ans[i]==0)pos.push_back(i);

        if(!pos.empty()){
            cout << "Bob\n";
            cout << sz(pos) << "\n";
            for(auto i : pos)cout << i << " ";
            cout << "\n";
        }
        else{
            cout << "Alice\n";
        }
    }


    int main() {
        cin.tie(0)->sync_with_stdio(0);
        cin.exceptions(cin.failbit);
        
        ll t;cin>>t;
        while(t--)solve();
    }
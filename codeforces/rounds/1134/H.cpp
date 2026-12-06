#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

void dfs(vector<vector<ll>>& g, vector<ll>& s, vector<ll>& p, ll u){
    s[u]++;
    for(auto v : g[u]){
        if(p[u] == v)continue;
        p[v] = u;
        dfs(g,s,p,v);
        s[u] += s[v];
    }
}

void solve(){
    ll n;cin>>n;
    vector<vector<ll>> g(n,vector<ll>{});
    rep(i,0,n-1){
        ll u,v;cin>>u>>v;
        u--;v--;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    vector<ll> p(n,-1), s(n);
    p[0] = 0;
    dfs(g,s,p,0);

    ll mx = 0;
    rep(u,0,n){
        vector<ll> ch;
        for(auto v : g[u]){
            if(p[u]==v)continue;
            ch.push_back(s[v]);
        }
        sort(all(ch));
        reverse(all(ch));
        if(sz(ch)>=3)mx = max(mx, ch[2]);
        if(u!=0 && sz(ch)>=2)mx=max(mx,ch[1]);
    }
    cout << n-mx << "\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
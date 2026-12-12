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
    ll n,m,s;cin>>n>>m>>s;
    vector<ll> h(n);
    rep(i,0,n)cin>>h[i];

    vector<vector<ll>> g(n);
    rep(i,0,m){
        ll u,v;cin>>u>>v;
        u--;v--;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    rep(i,0,n)sort(all(g[i]),[&](ll a, ll b){return h[a]<h[b];});

    vector<ll> d(n,-1), p(n,0);
    queue<ll> q;
    q.push(s-1);
    d[s-1] = 0;
    while(!q.empty()){
        ll u = q.front();q.pop();
        for(auto v : g[u]){
            if(h[v] > h[u])break;
            if(d[v] < 0){
                d[v] = d[u]+1;
                q.push(v);
            }
            ll w = 2*h[u]-h[v];
            while(p[v] < sz(g[v]) && h[g[v][p[v]]]<=w){
                ll k = g[v][p[v]];
                p[v]++;
                if(d[k] < 0){
                    d[k] = d[u]+1;
                    q.push(k);
                }
            }
        }
    }
    rep(i,0,n)cout<<d[i]<<" ";
    cout<<"\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
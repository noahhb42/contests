#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

const ll INF = 1e18;

vll dijkstra(ll n, vector<vector<pll>>& grid, ll s){
    vll d(n+1, INF);
    priority_queue<pll> pq;
    d[s] = 0;
    pq.push({0,s});
    while(!pq.empty()){
        auto [du, u] = pq.top();pq.pop();
        if(-du != d[u])continue;
        for(auto [v, w] : grid[u]){
            ll nd = -du+w;
            if(nd < d[v]){
                d[v] = nd;
                pq.push({-nd, v});
            }
        }
    }
    return d;
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll n,m;cin>>n>>m;

    vector<vector<pll>> g(n+1), gr(n+1);
    vector<array<ll,3>> edges(0);
    vll A(m), B(m), W(m);
    rep(i,0,m){
        ll a,b,c;cin>>a>>b>>c;
        A[i]=a;B[i]=b;W[i]=c;
        g[a].push_back({b,c});
        g[b].push_back({a,c});
        gr[a].push_back({b,c});
        gr[b].push_back({a,c});
        edges.push_back({a,b,c});
    }

    auto d1 = dijkstra(n, g, 0);
    auto dn = dijkstra(n, gr, n-1);

    ll ans = d1[n-1];
    ll dis = 0;
    for(auto [a,b,c] : edges){
        if(d1[a] + dn[b] + c == ans)dis+=c;
        if(d1[b] + dn[a] + c == ans)dis+=c;
    }
    cout<<2*dis<<"\n";
}
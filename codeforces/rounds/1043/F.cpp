#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n,m;cin>>n>>m;
    struct Edge{ll u,v;};
    vector<Edge> E(m+1);
    vector<vector<pair<ll,ll>>> g(n+1);
    rep(i,1,m+1){
        ll u,v;cin>>u>>v;
        E[i]={u,v};
        g[u].push_back({v,i});
        g[v].push_back({u,i});
    }
    ll q;cin>>q;
    vll tin(n+1,0), low(n+1,0), isBridge(m+1,0);
    ll timer = 0;

    function<void(ll,ll)> dfs = [&](ll u, ll pe){
        tin[u] = low[u] = ++timer;
        for(const auto &e : g[u]){
            ll v = e.first, id = e.second;
            if(id==pe)continue;
            if(!tin[v]){
                dfs(v, id);
                low[u] = min(low[u], low[v]);
                if(low[v]>tin[u])isBridge[id]=1;
            } else {
                low[u] = min(low[u], tin[v]);
            }
        }
    };

    dfs(1,-1);

    vll comp(n+1,0);
    ll cc = 0;
    function<void(ll)> dfs2 = [&](ll u){
        for(const auto &e : g[u]){
            ll v = e.first, id = e.second;
            if(!isBridge[id] && !comp[v]){
                comp[v] = comp[u];
                dfs2(v);
            }
        }
    };

    rep(v,1,n+1)if(!comp[v]){
        comp[v] = ++cc;
        dfs2(v);
    }

    ll cS = comp[1], cT = comp[n];

    if(cS == cT){
        while(q--){
            ll c;cin>>c;
            cout<<"-1\n";
        }
        return;
    }

    vector<vector<pair<ll,ll>>> tree(cc+1);
    rep(id,1,m+1)if(isBridge[id]){
        ll u = E[id].u, v = E[id].v;
        ll cu = comp[u], cv = comp[v];
        tree[cu].push_back({cv, id});
        tree[cv].push_back({cu, id});
    }

    vll parentC(cc+1, -1), parentEdge(cc+1, -1);
    queue<ll> tq;
    tq.push(cS);parentC[cS]=cS;
    while(!tq.empty()){
        ll u = tq.front();tq.pop();
        if(u == cT)break;
        for(const auto &e : tree[u]){
            ll v = e.first, id = e.second;
            if(parentC[v]==-1){
                parentC[v]=u;parentEdge[v]=id;tq.push(v);
            }
        }
    }

    vll required(m+1,0);
    ll cur = cT;
    while(cur != cS){
        ll id = parentEdge[cur];
        if(id == -1)break;
        required[id]=1;
        cur = parentC[cur];
    }

    ll INF = 4e18;
    vll dist(n+1, INF), bestIdx(n+1, INF);

    typedef tuple<ll,ll,ll> State;
    priority_queue<State, vector<State>, greater<State>> pq;

    rep(id, 1, m+1)if(required[id]){
        ll u = E[id].u, v = E[id].v;
        if(make_pair(0,id) < make_pair(dist[u], bestIdx[u])){
            dist[u] = 0; bestIdx[u] = id; pq.emplace(0LL, (ll)id, (ll)u);
        }
        if(make_pair(0,id) < make_pair(dist[v], bestIdx[v])){
            dist[v] = 0; bestIdx[v] = id; pq.emplace(0LL, (ll)id, (ll)v);
        }
    }

    while(!pq.empty()){
        ll d, id, u;
        tie(d, id, u) = pq.top(); pq.pop();
        if(d != dist[u] || id != bestIdx[u])continue;
        for(const auto &e : g[u]){
            ll v = e.first, eid = e.second;
            ll nd = d+1, nidx = id;
            if(make_pair(nd, nidx) < make_pair(dist[v], bestIdx[v])){
                dist[v] = nd; bestIdx[v]=nidx; pq.emplace((ll)nd, (ll)nidx, (ll)v);
            }
        }
    }

    while(q--){
        ll c;cin>>c;
        if(dist[c] == INF)cout<<"-1 ";
        else cout << bestIdx[c] << " ";
    }
    cout<<"\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}

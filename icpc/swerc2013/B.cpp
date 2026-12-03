#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(int i = a ; i<n ; ++i)

struct Dinic{
    struct E{ll v, c, rev;};
    ll n,s,t; vector<vector<E>> g; vll lvl, it;
    Dinic(ll n): n(n), g(n) {}
    ll addEdge(ll u, ll v, ll c){
        E a{v,c,g[v].size()}, b{u,0,g[u].size()};
        g[u].push_back(a);g[v].push_back(b);
        return g[u].size()-1;
    }
    bool bfs(){
        lvl.assign(n,-1);
        queue<ll> q;lvl[s]=0;q.push(s);
        while(!q.empty()){
            ll u = q.front();q.pop();
            for(auto &e : g[u])if(e.c>0 && lvl[e.v]<0){
                lvl[e.v]=lvl[u]+1; q.push(e.v);
            }
        }
        return lvl[t]>=0;
    }
    ll dfs(ll u, ll f){
        if(!f||u==t)return f;
        for(ll &i = it[u]; i<g[u].size(); ++i){
            auto &e=g[u][i];
            if(e.c>0 && lvl[e.v]==lvl[u]+1){
                ll ret = dfs(e.v, min(f,e.c));
                if(ret){e.c-=ret;g[e.v][e.rev].c+=ret;return ret;}
            }
        }
        return 0;
    }
    ll maxflow(ll S, ll T){
        s=S;t=T;ll f=0;
        while(bfs()){it.assign(n,0);while(ll p = dfs(s,LLONG_MAX))f+=p;}
        return f;
    }
};

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    for(ll cs = 1 ; cs<=t ; ++cs){
        ll n,m;cin>>n>>m;
        struct Course {ll a,b,s;};
        vector<Course> c(n);
        rep(i,0,n){
            cin>>c[i].a>>c[i].b>>c[i].s;
        }

        vvll clean(n,vll(n));
        rep(i,0,n)rep(j,0,n)cin>>clean[i][j];

        vll a(n);
        ll total = 0;
        rep(i,0,n){
            a[i]=(c[i].s+m-1)/m;
            total+=a[i];
        }

        vector<array<ll,2>> edges;
        rep(i,0,n){
            rep(j,0,n){
                if(i!=j && c[i].b + clean[i][j] < c[j].a){
                    edges.push_back({i,j});
                }
            }
        }


        auto maxflow_with_C = [&](ll C)->ll{
            const ll L0 = 0, R0 = n, Snode = 2*n, tnode = 2*n+1, snode = 2*n+2, Tnode = 2*n+3, NN = 2*n + 4, INF = total + 5;
        
            Dinic D(NN);
        
            for(int i=0;i<n;++i) D.addEdge(Snode, L0+i, a[i]);
            for(int i=0;i<n;++i) D.addEdge(L0+i, tnode, INF);
        
            D.addEdge(tnode, snode, C);
        
            for(int i=0;i<n;++i) D.addEdge(snode, R0+i, INF);
            for(int i=0;i<n;++i) D.addEdge(R0+i, Tnode, a[i]);
        
            for(auto [u,v] : edges) D.addEdge(L0+u, R0+v, INF);
        
            return D.maxflow(Snode, Tnode);
        };


        ll lo = 0, hi = total;
        while(hi-lo>1){
            ll mid = (lo+hi)/2;
            if(maxflow_with_C(mid)==total){
                hi=mid;
            }
            else lo=mid;
        }
        cout<<"Case "<<cs<<": "<<hi<<"\n";
    }
}
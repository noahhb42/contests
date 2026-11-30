#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i=a;i<n;++i)

ll inv(ll a, ll b){return 1<a ? b - inv(b%a,a)*b/a : 1;}
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());

void dfs(vvll&adj, ll v, ll p, vll&pref, vll&w, vll&depth){
    pref[v] += w[v];
    for(auto u:adj[v]){
        if(u != p){
            pref[u] += pref[v];
            depth[u] = depth[v] + 1;
            dfs(adj,u,v,pref,w,depth);
        }
    }
}

ll lca(ll a, ll b, vvll&up, vll&depth){
    if(depth[a] > depth[b]) swap(a,b);
    ll diff = depth[b] - depth[a];
    for(ll i=19;i>=0;i--){
        if(diff >= (1ll<<i)){
            diff -= (1ll<<i);
            b = up[b][i];
        }
    }
    if(a == b) return a;

    for(ll i=19;i>=0;i--){
        if(up[a][i] != up[b][i]){
            a = up[a][i]; b = up[b][i];
        }
    }

    return up[a][0];
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    ll n;cin>>n;
    vvll adj(n); vll w(n,0); vvll up(n,vll(20,-1)); vll pref(n,0); vll depth(n,0);
    rep(i,0,n-1){
        ll mi,di;cin>>mi>>di;
        adj[mi-1].push_back(i+1); adj[i+1].push_back(mi-1); up[i+1][0] = mi - 1;
        w[i+1] = di;
    }
    dfs(adj,0,-1,pref,w,depth);
    rep(j,1,20) rep(i,0,n) if(up[i][j-1] != -1) up[i][j] = up[up[i][j-1]][j-1];

    ll T;cin>>T;
    rep(i,0,T){
        ll at,bt;cin>>at>>bt;
        at--; bt--;
        ll anc = lca(at,bt,up,depth);
        ll t1 = pref[at] - pref[anc]; ll t2 = pref[bt] - pref[anc];
        if(t1 < t2) cout<<at+1<<" "<<t1<<"\n";
        if(t2 < t1) cout<<bt+1<<" "<<t2<<"\n";
        if(t2 == t1 && depth[at] < depth[bt]) cout<<at+1<<" "<<t1<<"\n";
        if(t2 == t1 && depth[bt] < depth[at]) cout<<bt+1<<" "<<t2<<"\n";
        if(t2 == t1 && depth[bt] == depth[at]) cout<<"No one\n";
    }

}
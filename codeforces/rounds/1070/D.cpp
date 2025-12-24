#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

const ll MOD = 998'244'353;

void solve(){
    ll n,m;cin>>n>>m;
    vll a(n+1,0);
    rep(i,1,n+1)cin>>a[i];

    vvll g(n+1,vll{});
    vector<pll> edges;

    rep(i,0,m){
        ll u,v;cin>>u>>v;
        g[u].push_back(v);
        edges.push_back({u,v});
    }

    vector<map<ll,ll>> cur(n+1), nxt(n+1);
    vector<bool> a_cur(n+1,false), a_nxt(n+1,false);
    vll al_cur,al_nxt;
    for(auto [u,v] : edges){
        cur[v][a[u]]++;
        if(!a_cur[v]){
            a_cur[v]=true;
            al_cur.push_back(v);
        }
    }
    ll ans = m;

    rep(r,0,100){
        bool upd = false;

        rep(u,1,n+1){
            if(cur[u].empty())continue;

            for(auto v : g[u]){
                for(auto [prev, cnt] : cur[u]){
                    if(a[v] == prev + a[u]){
                        nxt[v][a[u]] = (nxt[v][a[u]] + cnt)%MOD;
                        upd = true;
                    }
                }
            }
        }

        if(!upd)break;

        rep(i,1,n+1){
            for(auto [_,cnt] : nxt[i]){
                ans = (ans+cnt)%MOD;
            }
        }

        rep(i,1,n+1)cur[i].clear();
        swap(cur,nxt);
    }

    cout<<ans<<"\n";

}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
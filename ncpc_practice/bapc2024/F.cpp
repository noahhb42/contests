#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(int i = a ; i<n ; ++i)

int main(){
    cin.tie(0)->sync_with_stdio(0);
    cout<<setprecision(200)<<fixed;

    ll n,m;cin>>n>>m;
    vector<long double> p(n);
    for(auto& x : p)cin>>x;
    vvll g(n),gr(n);

    rep(i,0,m){
        ll a,b;cin>>a>>b;
        a--;b--;
        g[a].push_back(b);
        gr[b].push_back(a);
    }

    vll order, used(n,0);

    function<void(ll)> dfs1 = [&](ll v){
        used[v] = 1;
        for(ll to : g[v])if(!used[to])dfs1(to);
        order.push_back(v);
    };

    rep(s,0,n)if(!used[s])dfs1(s);  

    vll comp(n,-1);
    ll comp_id = 0;
    for(ll idx = n-1 ; idx>=0 ; --idx){
        ll v = order[idx];
        if(comp[v]!=-1)continue;

        stack<ll> st;
        st.push(v);
        comp[v]=comp_id;
        while(!st.empty()){
            ll u = st.top();st.pop();
            for(ll w : gr[u]){
                if(comp[w]==-1){
                    comp[w]=comp_id;
                    st.push(w);
                }
            }
        }
        comp_id++;
    }

    vector<long double> prod(comp_id,1.0);
    rep(v,0,n){
        prod[comp[v]]*=1-p[v];
    }

    vll outDeg(comp_id,0);
    rep(u,0,n){
        for(ll v : g[u]){
            ll cu = comp[u], cv = comp[v];
            if(cu != cv){
                ++outDeg[cu];
            }
        }
    }

    long double best = 0.0;
    rep(c,0,comp_id){
        if(outDeg[c]==0){
            best = max(best, prod[c]);
        }
    }

    cout<<best<<"\n";
}
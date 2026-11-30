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

struct Constraint{
    vll vars;
    ll mask;
    bool live = true;
};

ll assignment_bit(vll& s, map<ll,ll>& val){
    ll p=0;
    rep(i,0,s.size()){
        if(val.at(s[i]))p|=(1LL<<i);
    }
    return p;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    ll n,m;cin>>n>>m;
    vector<Constraint> cons;
    vector<unordered_set<ll>> g(n+1);
    vvll b(n+1);

    rep(i,0,m){
        ll k;cin>>k;

        vector<pair<ll,ll>> tmp;
        rep(j,0,k){
            ll x;cin>>x;
            tmp.push_back({abs(x),x});
        }
        sort(tmp.begin(),tmp.end());

        vll lits(k),vars(k);
        rep(j,0,k){
            vars[j]=tmp[j].first;
            lits[j]=tmp[j].second;
        }

        ll mask = (1LL<<k)-1;
        ll bad = 0;
        rep(j,0,k){
            ll need = (lits[j] > 0 ? 0 : 1);
            if(need)bad|=(1LL<<j);
        }
        mask&=~(1<<bad);

        ll ind = cons.size();
        cons.push_back({vars,mask,true});
        for(auto v : vars)b[v].push_back(ind);

        rep(a,0,k)rep(j,a+1,k){
            g[vars[a]].insert(vars[j]);
            g[vars[j]].insert(vars[a]);
        }
    }

    vll deg(n+1);
    set<pll> pq;
    vector<bool> removed(n+1,false);
    rep(v,1,n+1){
        deg[v]=g[v].size();
        pq.insert({deg[v],v});
    }

    vll order;
    rep(i,0,n){
        auto it = pq.begin();
        if(it==pq.end() || (*it)[0] > 2){
            cout<<"NO"<<endl;
            return 0;
        }

        ll x = (*it)[1];
        pq.erase(it);
        removed[x]=true;
        order.push_back(x);

        vll nei;
        for(auto v : g[x])if(!removed[v])nei.push_back(v);

        if(nei.size()==2){
            ll u = nei[0], v = nei[1];
            if(!g[u].count(v)){
                pq.erase({deg[u],u});
                pq.erase({deg[v],v});
                g[u].insert(v);
                g[v].insert(u);
                ++deg[u];
                ++deg[v];
                pq.insert({deg[u],u});
                pq.insert({deg[v],v});
            }
        }

        for(auto v : nei){
            pq.erase({deg[v],v});
            g[v].erase(x);
            --deg[v];
            pq.insert({deg[v],v});
        }
    }

    vector<bool> elim(n+1,false);
    for(auto x : order){
        vll touch;
        for(auto ind : b[x]){
            if(cons[ind].live){
                bool hx=false;
                for(auto v : cons[ind].vars){
                    if(v==x){
                        hx=true;
                        break;
                    }
                }
                if(hx)touch.push_back(ind);
            }
        }

        if(touch.empty()){
            elim[x]=true;
            continue;
        }

        set<ll> ss;
        ss.insert(x);
        for(auto ind : touch){
            for(auto v : cons[ind].vars){
                if(!elim[v])ss.insert(v);
            }
        }

        vll fs(ss.begin(),ss.end());
        sort(fs.begin(),fs.end());

        vll rs;
        for(auto v : fs)if(v!=x)rs.push_back(v);

        ll rmask = 0;
        rep(p,0,(1LL<<rs.size())){
            bool ok=false;
            for(ll xv = 0 ; xv<=1 && !ok ; ++xv){
                map<ll,ll> val;
                rep(i,0,rs.size()){
                    val[rs[i]] = (p>>i)&1;
                }
                val[x]=xv;

                bool all = true;
                for(auto ind : touch){
                    auto &c = cons[ind];
                    ll cp = assignment_bit(c.vars,val);
                    if(((c.mask>>cp)&1)==0){
                        all=false;
                        break;
                    }
                }
                if(all)ok=true;
            }
            if(ok)rmask|=(1LL<<p);
        }

        for(auto ind : touch)cons[ind].live = false;

        if(rmask==0){
            cout<<"NO"<<endl;
            return 0;
        }

        if(!rs.empty()){
            ll tot = (1LL<<rs.size());
            if(rmask != tot-1){
                ll ind = cons.size();
                cons.push_back({rs,rmask,true});
                for(auto v : rs)b[v].push_back(ind);
            }
        }

        elim[x]=true;
    }

    cout << "YES"<<endl;
    return 0;
}

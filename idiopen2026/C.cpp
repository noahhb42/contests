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

ll N,h; vector<vll>t; vector<pll> lazy;

vll add(vll v1, vll v2){
    vll v3(17);
    rep(i,0,17) v3[i] = v1[i] + v2[i];
    return v3;
}

pll op(pll p1, pll p2){
    pll p3 = {-1,-1};
    p3[0] = p1[0] + p2[0];
    p3[1] = (p1[1] | p2[1]);
    return p3;
}

void apply(ll node, pll pr){
    if(pr[1] == 1) rep(i,0,16) {t[node][16] += t[node][i]; t[node][i] = 0;} 
    else if(pr[0] > 0){
        vll cop = t[node];
        rep(i,0,16-pr[0]) t[node][i+pr[0]] = cop[i];
        rep(i,0,pr[0]) t[node][i] = 0;
    }
    else if(pr[0] < 0){
        vll cop = t[node];
        rep(i,-pr[0],16) t[node][i + pr[0]] = cop[i];
        rep(i,16+pr[0],16) t[node][i] = 0;
    }

    if(node < N) {lazy[node] = op(lazy[node], pr);}
}

void push(ll leaf){
    for(ll s=h-1;s>=1;s--){
        ll z = leaf>>s;
        apply(2*z, lazy[z]);
        apply(2*z+1, lazy[z]);
        
        lazy[z] = {0,0};
    }
}

void build(ll leaf){
    ll node = leaf;
    while(node>1){
        node /= 2;
        t[node] = add(t[2*node],t[2*node+1]);
        auto cop = lazy[node]; lazy[node] = {0,0}; apply(node,cop);
    }
}

void modify(ll l, ll r, pll val){
    ll l0 = l; ll r0 = r;
    push(l0); push(r0-1);
    for(; l<r; l/=2,r/=2){
        if(l%2) apply(l++, val);
        if(r%2) apply(--r, val);
    }
    build(l0); build(r0-1);
}

ll query(ll l, ll r){
    push(l); push(r-1);
    ll ans = 0;
    for(; l<r; l/=2,r/=2){
        if(l%2) ans += t[l++][0];
        if(r%2) ans += t[--r][0];
    }
    return ans;
}

struct Fenwick{
    vector<ll> bit;
    ll n;
    Fenwick(ll n): n(n), bit(n+1, 0) {}
    void add(ll idx, ll val){
        for( ; idx<=n ; idx += idx & -idx)bit[idx]+=val;
    }
    ll sum(ll idx){
        ll s = 0;
        for(; idx>0 ; idx -= idx & -idx)s+=bit[idx];
        return s;
    }
    ll findKth(ll k){
        ll idx = 0, mask = 1<<20;
        while(mask){
            ll next = idx + mask;
            if(next <= n && bit[next]<k){
                k -= bit[next];
                idx = next;
            }
            mask >>= 1;
        }
        return idx + 1;
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    ll n;cin>>n;
    N = 1; while(N<n) N*=2;
    h = floor(log2(N)) + 1;
    t.resize(2*N,vll(17,0)); lazy.resize(N,{0,0});
    rep(i,0,n){
        ll ai;cin>>ai;
        t[N+i][ai]++;
    }
    //cout<<"Hi1"<<endl;
    for(ll i=N-1;i>=1;i--) t[i] = add(t[2*i],t[2*i+1]);
    ll q;cin>>q;
    //cout<<"hi2"<<endl;
    Fenwick el(N);
    rep(i,0,N) el.add(i+1,1);
    //cout<<"hi3"<<endl;
    rep(i,0,q){
        char type; ll a,b;
        cin>>type>>a>>b;
        ll i1 = el.findKth(a) - 1; ll i2 = el.findKth(b) - 1;
        //cout<<i1<<" "<<i2<<endl;
        //cout<<"hi4"<<endl;
        if(type == 'c') modify(N+i1,N+i2+1,{1,0});
        if(type == 'u') modify(N+i1,N+i2+1,{-1,0});
        if(type == 'd'){
            modify(N+i1,N+i2+1,{0,1});
            vll indxes;
            rep(j,a,b+1) indxes.push_back(el.findKth(j));
            for(auto i0 : indxes) el.add(i0,-1);
        }
        //cout<<"hi5"<<endl;
        cout<<query(N,N+n)<<"\n";
    }
}
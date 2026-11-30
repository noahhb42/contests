#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i=a;i<n;++i)
 
vll sz,lazy; ll N,h; vector<vll>t;
 
vll add(vll v1, vll v2){
    vll tot(20,0);
    rep(i,0,20) tot[i] = v1[i] + v2[i];
    return tot;
}
 
void apply(ll node, ll val){
    rep(i,0,20) if((1<<i) & val) t[node][i] = sz[node] - t[node][i];
    if(node < N) lazy[node] ^= val;
}
 
void push(ll leaf){
    for(ll s=h-1;s>=1;s--){
        ll z = leaf>>s;
        if(lazy[z] != 0){
            apply(2*z, lazy[z]);
            apply(2*z+1, lazy[z]);
        }
        lazy[z] = 0;
    }
}
 
void build(ll leaf){
    ll node = leaf;
    while(node>1){
        node /= 2;
        rep(i,0,20) t[node][i] = (((1<<i) & lazy[node]) ? sz[node] - t[2*node][i] - t[2*node+1][i] : t[2*node][i] + t[2*node+1][i]);
    }
}
 
void modify(ll l, ll r, ll val){
    ll l0 = l; ll r0 = r;
    for(; l<r; l/=2,r/=2){
        if(l%2) apply(l++, val);
        if(r%2) apply(--r, val);
    }
    build(l0); build(r0-1);
}
 
ll query(ll l, ll r){
    push(l); push(r-1);
    vll vec(20,0);
    for(; l<r; l/=2,r/=2){
        if(l%2) vec = add(vec, t[l++]);
        if(r%2) vec = add(vec, t[--r]);
    }
    ll ans = 0;
    rep(i,0,20) ans += (1<<i)*vec[i];
    return ans;
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
 
    ll n;cin>>n;
    N = 1; while(N<n) N*=2;
    h = floor(log2(2*N));
    t.resize(2*N,vll(20,0)); sz.resize(2*N,1); lazy.resize(2*N,0);
    rep(i,0,n){
        ll ai;cin>>ai;
        rep(j,0,20) if(ai & (1<<j)) t[N+i][j] = 1;
    }
    for(ll i=N-1;i>=1;i--){
        t[i] = add(t[2*i], t[2*i+1]);
        sz[i] = 2*sz[2*i];
    }
    ll m;cin>>m;
    rep(i,0,m){
        ll type,L,R;cin>>type>>L>>R;
        L--; R--;
        if(type == 1){
            cout<<query(N+L,N+R+1)<<"\n";
        }
        else{
            ll x;cin>>x;
            modify(N+L,N+R+1,x);
        }
    }
 
}
#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

struct DSU{
    ll n;
    vll p;
    DSU(ll n = 1) : n(n), p(n+1) {iota(p.begin(),p.end(),0);}
    ll find(ll x){
        return x==p[x] ? x : p[x]=find(p[x]);
    }
    bool Union(ll a, ll b){
        a = find(a);b=find(b);
        if(a==b)return false;
        p[b]=a;
        return true;
    }
};

void solve(){
    ll n;cin>>n;
    vll p(n);
    rep(i,0,n)cin>>p[i];
    vll pref(n),suf(n);
    pref[0]=p[0];
    suf[n-1]=p[n-1];
    rep(i,1,n)pref[i]=min(pref[i-1],p[i]);
    for(ll i = n-2 ; i>=0 ; --i)suf[i]=max(suf[i+1],p[i]);

    rep(i,0,n-1){
        if(pref[i]>suf[i+1]){
            cout<<"NO\n";
            return;
        }
    }

    vector<array<ll,2>> edges;

    rep(i,0,n-1){
        edges.push_back({p[i],pref[i]});
        edges.push_back({pref[i],suf[i+1]});
        edges.push_back({p[i+1],suf[i+1]});
    }

    cout<<"YES\n";
    DSU dsu(n);

    for(auto e : edges){
        if(dsu.Union(e[0],e[1])){
            cout<<e[0]<<" "<<e[1]<<"\n";
        }
    }
    
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
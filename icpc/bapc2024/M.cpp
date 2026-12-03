#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(int i = a ; i<n ; ++i)

const ll INF = 4e18;

struct SegMin{
    ll n;vll t;
    SegMin(ll n = 0): n(n), t(2*n, INF){}
    void set_point(ll p, ll v){
        for(t[p+=n]=v;p>1;p>>=1)t[p>>1]=min(t[p],t[p^1]);
    }
    ll range_min(ll l, ll r){
        ll resL = INF, resR = INF;
        for(l += n, r+=n+1 ; l<r ; l>>=1, r>>=1){
            if(l&1)resL = min(resL, t[l++]);
            if(r&1)resR = min(resR, t[--r]);
        }
        return min(resR, resL);
    }
};

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll n,m;cin>>n>>m;
    vll c(n+2, 0);
    rep(i,1,n+1){cin>>c[i];}

    vvll endsAt(n+1);
    rep(k,0,m){
        ll s,e;cin>>s>>e;
        endsAt[e].push_back(s);
    }

    vll dp(n+2, INF);
    SegMin seg(n+2);
    dp[0]=0;
    seg.set_point(0,0);

    ll K = 0;
    rep(i,1,n+2){
        if(i-1>=0 && i-1<=n){
            for(ll s : endsAt[i-1])K = max(K,s);
        }
        ll L = K, R = i-1;
        ll best = (L<=R) ? seg.range_min(L,R) : INF;
        dp[i] = (best==INF) ? INF : best+c[i];

        if(i<=n){
            seg.set_point(i,dp[i]);
        }
    }
    cout<<dp[n+1]<<"\n";
}
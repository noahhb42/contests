#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(ll i=a;i<n;++i)
#define MOD 1000000007

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    const ll p = 13;
    const ll M = 4000003;
    vll ppow(M,1); rep(i,1,M+1) ppow[i] = (ppow[i-1] * p)%MOD;
    ll hp,wp,hm,wm;cin>>hp>>wp>>hm>>wm;
    vvll gridp(hp,vll(wp,0)); vvll gridm(hm, vll(wm,0));
    rep(i,0,hp) rep(j,0,wp) {char cc; cin>>cc; gridp[i][j] = (cc =='x');}
    rep(i,0,hm) rep(j,0,wm) {char cc; cin>>cc; gridm[i][j] = (cc =='x');}

    vvll prefm(hm+1,vll(wm+1,0));
    rep(i,1,hm+1){
        rep(j,1,wm+1){
            ll i0 = i-1; ll j0 = j-1;
            ll e = i0*wm+j0;
            prefm[i][j] = (MOD + prefm[i][j-1] + prefm[i-1][j] - prefm[i-1][j-1] + ppow[e]*gridm[i0][j0])%MOD;
        }
    }
    ll val = 0;
    rep(i,0,hp){
        rep(j,0,wp){
            ll e = i*wm + j;
            val += ppow[e]*gridp[i][j]; val%=MOD;
        }
    }
    ll ans = 0;
    rep(i,hp,hm+1){
        rep(j,wp,wm+1){
            ll i0 = i-hp; ll j0 = j-wp;
            ll e = i0*wm+j0;
            ll x = (2*MOD +  prefm[i][j] - prefm[i-hp][j] - prefm[i][j-wp] + prefm[i-hp][j-wp])%MOD;
            ans += (x == (ppow[e]*val)%MOD);
        }
    }
    cout<<ans;
}
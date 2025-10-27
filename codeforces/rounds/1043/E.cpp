#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void dc(ll zL, ll zR, ll iL, ll iR, vll& SA, vll& SB, vll& F, vll& arg, ll n, ll m){
    if (zL>zR)return;
    ll zMid = (zL+zR)>>1;

    ll lo = max(0LL, zMid-m);
    ll hi = min(n, zMid);

    ll L = max(iL, lo);
    ll R = min(iR, hi);

    ll bestI = L;
    ll bestV = -4e18;
    rep(i,L,R+1){
        ll j = zMid-i;
        ll v = SA[i]+SB[j];
        if(v>bestV){bestV = v;bestI = i;}
    }

    if (L>R) {
        if (hi<iL){bestI = hi;bestV = SA[hi]+SB[zMid-hi];}
        else if(lo>iR){bestI = lo;bestV = SA[lo]+SB[zMid-lo];}
    }

    F[zMid] = bestV;
    arg[zMid] = bestI;

    dc(zL, zMid-1, iL, bestI, SA, SB, F, arg, n, m);
    dc(zMid+1, zR, bestI, iR, SA, SB, F, arg, n, m);
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--){
        ll n, m, q;cin>>n>>m>>q;
        vll A(n), B(m);
        for(auto &x : A)cin >> x;
        for(auto &x : B)cin >> x;
        sort(A.rbegin(), A.rend());sort(B.rbegin(), B.rend());
        vll SA(n+1, 0), SB(m+1, 0);
        rep(i,1,n+1)SA[i] = SA[i-1]+A[i-1];
        rep(i,1,m+1)SB[i] = SB[i-1]+B[i-1];

        ll Zmax = n+m;
        vll F(Zmax+1, -4e18);
        vll arg(Zmax+1, 0);

        dc(0, Zmax, 0, n, SA, SB, F, arg, n, m);

        while (q--) {
            ll x, y, z;cin>>x>>y>>z;
            ll L = max(0LL, z-y), R = min({x, z, n}), ii = arg[z], ans;
            if(ii<L)ans = SA[L]+SB[z - L];
            else if(ii>R)ans = SA[R]+SB[z - R];
            else ans = F[z];

            cout<<ans<<"\n";
        }
    }
}

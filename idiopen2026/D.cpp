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

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    ll n;cin>>n;
    vll p(n),r(n),d(n);
    ll ans = 0;
    rep(i,0,n) cin>>p[i]>>r[i]>>d[i];
    vector<pll>rr;
    rep(i,0,n) rr.push_back({r[i],i});
    sort(rr.begin(),rr.end()); reverse(rr.begin(),rr.end());
    ll dsum = 0;
    rep(i,0,n){
        ans += p[i];
        ll i0 = rr[i][1];
        dsum += d[i0];
        ans += dsum*r[i0];

    }
    cout<<ans;

}
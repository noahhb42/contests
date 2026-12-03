#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(ll i=a;i<n;++i)

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    ll n;cin>>n;
    vector<qll>v;
    vll width(n,0);
    rep(i,0,n){
        ll x,y,h;cin>>x>>y>>h;
        v.push_back({h,x,y,i});
    }
    sort(v.begin(),v.end()); reverse(v.begin(),v.end());
    vector<pll>points;
    rep(i,0,n){
        ll x0 = v[i][1]; ll y0 = v[i][2];
        ll val = v[i][0];
        for(auto u:points){
            ll x1 = u[0]; ll y1 = u[1];
            val = min(val, (ll)floor(sqrtl((x0-x1)*(x0-x1) + (y0-y1)*(y0-y1))));
        }
        width[v[i][3]] = val;
        points.push_back({x0,y0});
    }
    rep(i,0,n) cout<<width[i]<<"\n";


}
#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--){
        ll n,k;cin>>n>>k;
        vll a(n), b(n);
        rep(i,0,n)cin>>a[i];
        rep(i,0,n)cin>>b[i];

        if(k&1){
            
        }

        ll mx = -LLONG_MAX;
        ll cur = 0;
        rep(i,0,n){
            cur+=a[i];
            mx=max(mx,cur);
            if(cur<0)cur=0;
        }

        ll MX = b[0];
        rep(i,0,n)MX=max(MX,b[0]);

        cout<<mx+((k&1) ? b[0] : 0)<<"\n";
    }
}
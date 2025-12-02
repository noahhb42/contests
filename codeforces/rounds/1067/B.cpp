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
        ll n;cin>>n;
        map<ll,ll> m;
        rep(i,0,2*n){
            ll a;cin>>a;
            m[a]++;
        }
        ll sm = 0;
        vll a(4,0);
        for(auto [i,j] : m){
            a[j%4]++;
        }
        cout<<a[0]/2*4+a[1]+a[3]+2*a[2]<<"\n";
    }
}
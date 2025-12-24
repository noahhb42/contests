#include "bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n; cin >> n;
    vector<pll> ops;
    if(n==4){
        ops.push_back({1,1});
        ops.push_back({2,1});
        ops.push_back({3,1});
    }
    else{
        for(ll i = 1 ; i<50 ; i++){
            for(ll j = 249950 ; j>=0 ; j-=50){
                ops.push_back({j+i,1});
            }
        }
        for(ll i = 50 ; i<2500 ; i+= 50){
            for(ll j = 247500 ; j>= 0 ; j-=2500){
                ops.push_back({j+i,50});
            }
        }
        for(ll i = 2500 ; i<250000 ; i+=2500){
            ops.push_back({i,2500});
        }
    }
    cout << ops.size() << "\n";
    for(auto [i,j] : ops)cout<<i<<" "<<j<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t =1;// cin>>t;
    while(t--) solve();
}
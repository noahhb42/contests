#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

int main(){
    ll t;cin>>t;
    while(t--){
        ll n;cin>>n;
        set<ll> s;
        rep(i,0,n){
            ll a;cin>>a;
            s.insert(a);
        }
        cout<<s.size()<<"\n";
    }
}
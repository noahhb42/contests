#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    if(n%2==1){cout<<0<<"\n";return;}
    cout<<n/4+1<<"\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    vll a(n);
    rep(i,0,n){
        cin>>a[i];
    }
    ll mn = -LLONG_MAX;
    sort(a.begin(),a.end());

    for(ll i = 0 ; i<n ; i+=2){
        mn = max(mn,a[i+1]-a[i]);
    }

    cout<<mn<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;
    cin>>n;
    vll a(n);
    rep(i,0,n)cin>>a[i];
    sort(a.begin(),a.end());
    for(ll i = 1 ; i<n-1 ; i+=2){
        if(a[i] != a[i+1]){
            cout<<"NO\n";
            return;
        }
    }
    cout<<"YES\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
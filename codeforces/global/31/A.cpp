#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll l,a,b;cin>>l>>a>>b;
    b%=l;
    ll mx = a;
    rep(i,0,5000){
        a+=b;
        a%=l;
        mx = max(mx, a);
    }
    cout<<mx<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll a,b,c;cin>>a>>b>>c;
    bool pos = true;
    while(a>0 || b>0 ||c>0){
        ll nr = 0;
        if(a&1)nr++;
        if(b&1)nr++;
        if(c&1)nr++;
        a>>=1;b>>=1;c>>=1;
        if(nr==2)pos = false;
    }
    cout << (pos ? "YES" : "NO") << "\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
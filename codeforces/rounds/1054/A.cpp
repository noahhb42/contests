#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    ll z = 0, ans = 0;
    rep(i,0,n){
        ll a;cin>>a;
        if(a==0)ans++;
        else if(a==-1)z++;
    }
    if(z&1)ans+=2;
    cout<<ans<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
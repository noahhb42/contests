#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    string ans;cin>>ans;
    string cur = ans;
    rep(i,0,n-1){
        string x;cin>>x;
        if(x + ans < ans + x)ans = x + ans;
        else ans = ans + x;
    }
    cout<<ans<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
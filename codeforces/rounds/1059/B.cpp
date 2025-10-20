#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    string s;cin>>s;
    vll ans(0);
    rep(i,0,n){
        if(s[i]=='0')ans.push_back(i+1);
    }
    cout<<ans.size()<<"\n";
    for(auto &i : ans)cout<<i<<" ";cout<<"\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
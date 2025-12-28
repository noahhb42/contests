#include "bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    string s;cin>>s;
    ll cur = 0;
    ll ans = 0;
    if(s[0]=='u'){
        ans++;
        s[0]='s';
    }
    if(s[s.size()-1]=='u'){
        ans++;
        s[s.size()-1]='s';
    }
    for(auto i : s){
        if(i=='u'){
            cur++;
        }
        else{
            ans+=cur/2;
            cur=0;
        }
    }
    ans+=cur/2;

    cout<<ans<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t; cin>>t;
    while(t--) solve();
}
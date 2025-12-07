#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n,k;cin>>n>>k;
    string s;cin>>s;
    ll cur = 0;
    ll ans = 0;
    for(auto i : s){
        if(i=='1')cur=k;
        else{
            if(cur<=0)ans++;
            cur--;
        }
    }
    cout<<ans<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
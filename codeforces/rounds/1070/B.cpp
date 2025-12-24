#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    n*=2;
    string s,t;cin>>s;t = s+s;
    ll l = 0;
    ll mx = -1;
    rep(i,0,n){
        if(t[i]=='1')l=i;
        mx = max(mx,i-l);
    }
    cout<<mx<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
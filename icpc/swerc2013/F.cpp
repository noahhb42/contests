#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(ll i=a;i<n;++i)
 
ll ts(ll n){
    ll f = 5;
    ll tot = 0;
    while(f <= 1e18){
        tot += n/f;
        f*=5;
    }
    return tot;
}
 
ll justp5(ll m){
    if(m == 5) return 4;
 
    ll x = ts(m/5);
    ll me = ts(m);
    ll extra = (me%2==0 ? 1 : -1);
    if(x%2 == 1) return 2*(m/5) + justp5(m/5) + extra;
    else return 5*justp5(m/5) + extra;
}
 
ll func(ll n){
    if(n <= 4) return n;
    ll f = 1;
    while(f <= n/5) f*=5;
    ll x = ts(f); ll extra = (x%2 == 0 ? func(n-f) : n - f - func(n-f));
    return justp5(f) + extra;
 
}
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
 
    ll n;
    while(cin>>n){
        if(n == -1) break;
        ll ans = 0;
        cout<<func(n) + 1<<"\n";
    }
}
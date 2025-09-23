#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(ll i=a;i<n;++i)

ll bexp(ll a, ll b, ll mod){
    ll res = 1;
    while(b>0){
        if(b%2) res *= a;
        res = (res)%mod;
        a = (a*a)%mod;
        b/=2;
    }
    return res;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    ll n,k;cin>>n>>k;
    string s;cin>>s;
    ll num = bexp(2,k,n);
    rep(i,0,n) cout<<s[(i*num)%n];
}
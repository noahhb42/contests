#include "bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    for(ll ones = n ; ones>=0 ; --ones){
        if(ones == n){
            cout<<(1<<ones)-1<<" ";
            continue;
        }
        for(ll begin =  0; begin <= (1<<(n-ones-1)) - 1 ; ++begin){
            cout << (begin<<(ones+1)) + (1<<ones)-1 << " ";
        }
    }
    cout<<endl;
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t; cin>>t;
    while(t--) solve();
}
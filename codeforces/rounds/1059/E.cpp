#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n,k;cin>>n>>k;
    vll a(n+1);
    rep(i,1,n+1)cin>>a[i];

    array<ll,3> C = {1,2,3};

    ll s = 0;
    rep(t,0,3){
        ll y1 = C[t], y2 = C[(t+1)%3];
        if(y1 != a[n] && y1!=a[max(1LL,n-1)] && y2 != a[n]){
            s = t;
            break;
        }
    }

    rep(i,0,k){
        cout<<C[(s+i)%3]<<" ";
    }
    cout<<"\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
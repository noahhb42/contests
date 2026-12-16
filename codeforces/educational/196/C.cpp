#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

void solve(){
    ll n;cin>>n;
    ll x = array<ll,4>{n,1,n+1,0}[n%4];
    vector<ll> ans(n,0);
    for(ll j = 63 - __builtin_clzll(n) ; j>=0 ; --j){
        if(((x>>(j+1))&1) < 1){
            x ^= (3<<j);
            ans[(1<<j)-1]=1;
        }
    }
    for(auto i : ans)cout<<i<<" ";
    cout<<endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
    // [n, 1, n+1, 0]
}
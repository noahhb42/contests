#include "bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

void solve(){
    ll n,a,b;cin>>n>>a>>b;
    vector<ll> v(n,0);
    for(int i = 0 ; i<n*a ; i+=a)if(v[i%n]==0)v[i%n]++;
    for(int i = 0 ; i<n*b ; i+=b)if(v[i%n]==1)v[i%n]++;
    ll ans = 0;
    rep(i,0,n)ans += (v[i]==2);
    cout << ans << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
	while(t--)solve();
}
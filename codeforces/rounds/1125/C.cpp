#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

void solve(){
    ll n;cin>>n;
	vector<ll> a(n);
	rep(i,0,n)cin>>a[i];
	map<ll,vector<ll>> m;
	rep(i,0,n-4){
		ll sm = a[i]+a[i+2]-a[i+4];
		m[sm].push_back(i);
	}

	ll ans = 0;
	for(auto &[key, v] : m){
		ll s = sz(v);
		rep(i,0,s){
			ll diff = 0;
			rep(j,1,5){
				if(i+j>=s)break;
				if(v[i+j] == v[i]+2 || v[i+j] == v[i]+4)diff++;
			}
			ans += s-1-i-diff;
		}
	}
	cout << ans << "\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
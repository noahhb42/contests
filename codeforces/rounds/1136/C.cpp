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
    ll n,x;cin>>n>>x;
	vector<ll> a(n);
	rep(i,0,n)cin>>a[i];
	sort(all(a));
	ll r = 1, c = 0;
	rep(j,0,n-1){
		ll i = a[j];
		if(r*x >= i){
			r++;
		}
		else{
			ll e = (i-(r-1)*x-1)/x;
			r+=e+1;
			c+=e;
		}
	}
	cout << c << "\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
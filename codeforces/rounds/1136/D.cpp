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
	vector<ll> a(n);
	rep(i,0,n)cin>>a[i];
	vector<ll> pref(n), suf(n+1,0);
	pref[0] = a[0];
	rep(i,1,n)pref[i] = pref[i-1]+a[i];
	suf[n-1] = a[n-1];
	for(ll i = n-2 ; i>=0 ; --i)suf[i] = a[i] + suf[i+1];

	ll best = suf[0];
	rep(i,0,n){
		if(i>n-3)break;

		ll l = i, r = n;
		while(r - l > 1){
			ll mid = (r+l)/2;
			if(pref[mid]-pref[i] < suf[mid+1]){
				l = mid;
			}
			else r = mid;
		}

		ll mx = suf[i+1];
		ll b = max(pref[l], pref[i]+suf[l+1]);
		if(l < n-1)b=min(b,max(pref[l+1], pref[i]+suf[l+2]));
		best = min(best, max(mx,b));
	}
	cout << best << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
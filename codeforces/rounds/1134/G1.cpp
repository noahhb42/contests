#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

bool pos(vector<ll>& h, ll k, ll mid, ll n){
	ll m = max_element(all(h)) - h.begin();
	vector<ll> g = h;
	rep(t,1,n){
		ll i = (m+t)%n;
		g[i] = max(g[i], g[(i-1+n)%n]-mid);
	}
	ll ops = 0;
	rep(t,1,n){
		ll i = (m-t+n)%n;
		g[i] = max(g[i], g[(i+1)%n]-mid);
		ops += g[i] - h[i];
		if(ops > k)return false;
	}
	return true;
}

void solve(){
    ll n,k;cin>>n>>k;
	vector<ll> h(n);
	rep(i,0,n)cin>>h[i];

	ll mx = 0;
	rep(i,0,n){
		ll j = (i+1)%n;
		mx = max(mx, abs(h[j]-h[i]));
	}

	ll l = -1, r = mx;
	while(r - l > 1){
		ll mid = (l+r)/2;
		if(pos(h,k,mid,n))r = mid;
		else l = mid;
	}
	cout << r << "\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
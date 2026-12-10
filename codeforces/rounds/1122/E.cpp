#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

const ll mxn = 2e5+1;
ll lp[mxn];
vector<ll> ps[mxn];

void precomp(){
	for(ll i = 2 ; i<mxn ; ++i){
		if(lp[i] > 0)continue;
		lp[i] = i;
		for(ll j = i*i ; j<mxn ; j+=i){
			if(lp[j]==0)lp[j] = i;
		}
	}

	for(ll i = 2 ; i<mxn ; ++i){
		ll k = i;
		while(k > 1){
			ll p = lp[k];
			ps[i].push_back(p);
			while(k%p==0)k/=p;
		}
	}
}

void solve(){
    ll n,k;cin>>n>>k;
	vector<ll> a(n);
	rep(i,0,n)cin>>a[i];

	vector<ll> dp(n+1,0);
	rep(i,2,n+1){
		if(i<=k)continue;
		dp[i] = LLONG_MAX;
		for(auto p : ps[i]){
			dp[i] = min(dp[i], p*dp[i/p]);
		}
		dp[i]++;
	}

	ll ans = 0;
	for(auto i : a)ans += dp[i];
	cout << ans << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	precomp();
	ll t;cin>>t;
    while(t--)solve();
}
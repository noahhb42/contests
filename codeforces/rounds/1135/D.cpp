#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

const ll MOD = 1e9+7;

const ll mxn = 2e5+1;
ll fac[mxn], invfac[mxn];

ll modexp(ll b, ll e){
	ll r = 1;
	while(e){
		if(e&1)r = (r*b)%MOD;
		e >>= 1;
		b = (b*b)%MOD;
	}
	return r;
}

void precomp(){
	fac[0] = 1;
	rep(i,1,mxn){
		fac[i] = (fac[i-1]*i)%MOD;
	}
	invfac[mxn-1] = modexp(fac[mxn-1], MOD-2);
	for(ll i = mxn-2 ; i >= 0 ; --i){
		invfac[i] = (invfac[i+1] * (i+1))%MOD;
	}
}

ll binom(ll n, ll k){
	if(k > n)return 0;
	return (((fac[n]*invfac[k])%MOD)*invfac[n-k])%MOD;
}

void solve(){
    ll n,m,q;cin>>n>>m>>q;
	vector<ll> a(n);
	rep(i,0,n)cin>>a[i];
	vector<ll> b = a;
	reverse(all(b));
	rep(i,0,n)a[i]-=b[i];
	vector<ll> pref(n);
	pref[0] = a[0];
	map<ll,vector<ll>> mp;
	mp[pref[0]].push_back(0);
	rep(i,1,n){pref[i] = pref[i-1]+a[i];mp[pref[i]].push_back(i);}
	ll z = sz(mp[0]);

	while(q--){
		ll i,v;cin>>i>>v;
		i--;
		if(n%2==1 && i==n/2){
			cout << binom(z-1,m-1) << endl;
			continue;
		}
		if(i > (n-1)/2){
			i = n-i-1;
			v = -v;
		}
		ll zeros = z-1;
		ll p1 = lower_bound(all(mp[0]),i) - mp[0].begin();
		ll p2 = lower_bound(all(mp[0]),n-i-1) - mp[0].begin();
		zeros -= p2-p1+1;
		p1 = lower_bound(all(mp[-v]),i) - mp[-v].begin();
		p2 = lower_bound(all(mp[-v]),n-i-1) - mp[-v].begin();
		zeros += p2-p1+1;
		cout << binom(zeros, m-1) << endl;
	}
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	precomp();
	ll t;cin>>t;
    while(t--)solve();
}
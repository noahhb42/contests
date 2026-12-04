#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

const ll mxn = 1e6+1;
vector<ll> p(0);
ll lp[mxn];

void precomp(){
	for(ll i = 2 ; i < mxn ; ++i){
		if(lp[i] > 0)continue;
		lp[i] = i;
		for(ll j = i*i ; j<mxn ; j+=i){
			if(lp[j]==0)lp[j] = i;
		}
	}
}

void solve(){
    ll n;cin>>n;
	vector<ll> a(n);
	rep(i,0,n)cin>>a[i];
	map<set<ll>, ll> m;
	rep(i,0,n){
		ll v = a[i];
		set<ll> w;
		while(v > 1){
			if(w.count(lp[v]))w.erase(lp[v]);
			else w.insert(lp[v]);
			v /= lp[v];
		}
		m[w]++;
	}

	set<ll> cr;
	ll ans = 0;
	rep(i,0,n){
		ll v = a[i];
		while(v > 1){
			if(cr.count(lp[v]))cr.erase(lp[v]);
			else cr.insert(lp[v]);
			v /= lp[v];
		}
		auto it = m.find(cr);
		if(it!=m.end())ans+=m[cr];
	}
	
	cout << ans << "\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	precomp();
	ll t;cin>>t;
    while(t--)solve();
}
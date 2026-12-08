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

ll modexp(ll b, ll e){
	ll ret = 1;
	while(e){
		if(e&1)ret = (ret*b)%MOD;
		e >>= 1;
		b = (b*b)%MOD;
	}
	return ret;
}

void solve(){
    ll n;cin>>n;
	vector<ll> a(n);
	rep(i,0,n)cin>>a[i];
	sort(all(a));
	reverse(all(a));

	ll ans = 1;
	bool b = 0;
	rep(i,1,n){
		if(a[i]==a[i-1]){b=1;break;}
		ans = (ans + modexp(a[i-1]-1,i))%MOD;
	}
	if(!b && a[n-2] != a[n-1])ans = (ans+modexp(a[n-1]-1,n))%MOD;
	cout << ans << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
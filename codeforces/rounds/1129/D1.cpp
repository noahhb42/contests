#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

const ll MOD = 998244353;

ll f(ll n){
	if(n == 0)return 0;
	if(n == 1)return 1;
	if(n == 2)return 3;
	if(n == 3)return 2;
	ll cr = 0, k = 0;
	while(cr < n){
		cr += (1LL<<k);
		k += 1;
	}
	return k+ min(cr-n, f(n-(cr-(1LL<<(k-1)))+1));
}

void solve(){
    ll l,r;cin>>l>>r;
	ll ans = 0;
	for(ll i = l ; i<=r ; ++i)ans = (ans + f(i))%MOD;
	cout << ans << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
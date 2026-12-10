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
	string s;cin>>s;
	ll a = 0, b = 0;
	for(ll i = 0 ; i<n ; ++i){
		if(s[i]=='0')a++;
		else b++;
	}
	if(a==n || b==n){
		cout << 0 << endl;
	}
	else if(s[0]=='1'){
		cout << a << endl;
	}
	else{
		ll ans = a;
		b = 0;
		rep(i,0,n){
			if(s[i] == '1')b++;
			else a--;
			ans = min(ans, b+a);
		}
		cout << ans << endl;
	}
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
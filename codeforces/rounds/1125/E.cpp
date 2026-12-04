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
	vector<ll> a(n), b(n);
	rep(i,0,n)cin>>a[i];
	rep(i,0,n)cin>>b[i];

	vector<ll> zig(n,0);
	for(ll i = n-2 ; i>=0 ; --i){
		zig[i] = zig[i+1] + 2 + (a[i]==b[i+1]) + (a[i+1] == b[i]);
	}

	vector<ll> str(n,0);
	rep(i,1,n){
		str[i] = str[i-1] + 2 + (a[i-1]==b[i-1]) + (b[i-1] == a[i]);
	}

	ll mx = 0;
	rep(i,0,n){
		mx = max(mx, zig[i] + str[i]);
	}
	cout << mx + 1 + (a[n-1]==b[n-1]) << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
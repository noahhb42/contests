#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

ll gcd(ll a, ll b){
	if(b == 0)return a;
	return gcd(b,a%b);
}

void solve(){
    ll n,m;cin>>n>>m;
	ll sm = 0;
	rep(i,0,n){
		ll a;cin>>a;
		sm += a;
	}
	ll g = gcd(n-1,m);
	cout << n*(m-1) - (g-1-sm%g) << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
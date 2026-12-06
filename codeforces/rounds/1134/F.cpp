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
	vector<ll> b(n);
	rep(i,0,n)cin>>b[i];
	
	vector<ll> p(n+1,0);
	rep(i,0,n){
		ll pos = b[i] + n - i;
		if(pos < 1 || pos > n || p[pos] > 0){
			cout << -1 << "\n";
			return;
		}
		p[pos] = i+1;
	}
	rep(i,1,n+1)cout<<p[i]<<" ";
	cout<<"\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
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
    ll n,k;cin>>n>>k;
	vector<ll> a(n);
	rep(i,0,n)cin>>a[i];
	sort(all(a));

	if(k == n){
		cout << "YES\n";
		for(auto i : a)cout<<i<<" ";
		cout<<"\n";
		return;
	}
	set<ll> s;
	rep(i,n-k-1,n){
		s.insert(a[i]);
	}
	if(sz(s)==1){
		cout<<"NO\n";
		return;
	}
	cout<<"YES\n";
	rep(i,n-k,n){
		cout<<a[i]<<" ";
	}
	for(ll i = n-k-1 ; i>=0 ; --i){
		cout<<a[i]<<" ";
	}
	cout<<"\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
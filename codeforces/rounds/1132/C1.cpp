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
vector<ll> ps(0);

void precomp(){
	for(ll i = 2 ; i<mxn ; ++i){
		if(lp[i])continue;
		lp[i]=i;
		ps.push_back(i);
		for(ll j = i*i ; j<mxn ; j+=i){
			if(lp[j]==0)lp[j] = i;
		}
	}
}

void solve(){
    ll n;cin>>n;
	vector<ll> a(n);
	rep(i,0,n)cin>>a[i];
	for(auto i : a){
		cout<<*lower_bound(all(ps),i)<<" ";
	}
	cout<<"\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	precomp();
	ll t;cin>>t;
    while(t--)solve();
}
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
	ll sm = 0;
	rep(i,0,n){
		ll x;cin>>x;
		if(i%(k+1)==0)sm+=x;
	}
	if(sm&1)cout<<"Alice\n";
	else cout<<"Bob\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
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
	string s;cin>>s;
	ll a = 0, b = 0;
	for(auto c : s)(c=='0' ? a : b)++;
	if(b > a)swap(a,b);
	a = min(a+k,n);
	b = max(b-k,0LL);
	cout << a*(a+1)/2 + b*(b+1)/2 + 1 << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
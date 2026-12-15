#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

ll euclid(ll a, ll b, ll &x, ll &y){
	if(!b)return x=1, y=0, a;
	ll d = euclid(b, a%b, y, x);
	y -= a/b*x;
	return d;
}

void solve(){
    ll n,m;cin>>n>>m;
	vector<ll> a(n);
	rep(i,0,n)cin>>a[i];
	ll sm = 0;
	for(auto i : a)sm+=i;
	ll x,y;
	ll g = euclid(n-1,m,x,y), d = g-1-sm%g, ans = n*(m-1)-d;
	ll mod = m/g;
	ll k = (x%mod+mod)%mod;
	k *= ((ans-sm)/g)%mod;
	k %= mod;
	cout << ans << endl;
	a[0] += d;
	for(auto i : a)cout<<(i+k+1)%m<<" ";
	cout << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
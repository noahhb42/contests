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
	vector<ll> a(n);
	rep(i,0,n){cin>>a[i];a[i]-=i;}
	sort(all(a));

	a.push_back(1e17);
	ll cr = 1, mx = 0;
	rep(i,1,n+1){
		if(a[i] == a[i-1] + 1){
			cr++;
		}
		else if(a[i]==a[i-1])continue;
		else{
			mx = max(mx,cr);
			cr = 1;
		}
	}
	cout << mx << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
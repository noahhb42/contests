#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

void solve(){
    ll n,k;cin>>n>>k;
    vector<ll> a(n);
    rep(i,0,n)cin>>a[i];
    ll sm = 0;
    rep(i,k-1,n-k+1){
        sm += a[i];
    }
    rep(i,0,min(k-1,n-k+1))sm += max(a[i], a[n-1-i]);
    cout << sm << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
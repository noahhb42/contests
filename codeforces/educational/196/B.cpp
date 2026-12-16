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
    rep(i,0,n)cin>>a[i];
    ll ans = n;
    rep(i,0,n){
        ll sm = 0;
        rep(j,0,n){
            if(a[j]%a[i]==0)sm++;
        }
        ans = min(ans, n-sm);
    }
    cout << ans << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
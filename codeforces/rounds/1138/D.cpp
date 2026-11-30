#include "bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

void solve(){
    ll n;cin>>n;
    vector<ll> x(n),y(n);
    rep(i,0,n)cin>>x[i];
    rep(i,0,n)cin>>y[i];
    vector<ll> dp(n+1,0);
    for(int i = n-1 ; i>=0 ; --i){
        dp[i] = max(-dp[i+1], dp[i+1]+x[i]-y[i]);
    }
    if(dp[0] > 0)cout << "Sunny\n";
    else if(dp[0] == 0)cout << "Draw\n";
    else cout << "Aubrey\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
	while(t--)solve();
}
#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

const ll mod = 998244353;

void solve(){
    ll n,m;cin>>n>>m;
    vector<vector<ll>> dp(n+1, vector<ll>(m+3,0));
    dp[1][m+2] = 1;
    for(ll i = 2 ; i<=n ; ++i){
        for(ll v = 2 ; v<=m+2 ; ++v){
            dp[i][v] = ((dp[i][v-1] + dp[i-1][min(2*v-1,m+2)] - dp[i-1][v-1])%mod+mod)%mod;
        }
    }
    ll ans = 0;
    for(ll i = 2 ; i<=n ; ++i){
        ans += dp[i][2];
    }
    cout << ans%mod << "\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);

	ll t;cin>>t;
    while(t--)solve();
}
#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

const ll MOD = 998244353;

void solve(){
    ll n;cin>>n;
    ll m=3*n+3;
    vector<ll> found(m,0);
    rep(i,0,n){
        ll x;cin>>x;
        found[x]=1;
    }
    vector<vector<ll>> dp(4,vector<ll>(m,0));
    ll t=0,o=0;
    rep(i,1,m){
        if(!found[i])continue;
        dp[0][i]=1;
        if(found[i-1]){
            dp[1][i] = (dp[0][i-1] + dp[2][i-1])%MOD;
            dp[3][i] = dp[1][i-1];
            o++;
        }
        if(i>=2 && found[i-2]){
            dp[2][i] = (dp[0][i-2] + dp[1][i-2] + dp[3][i-2])%MOD;
            o++;
        }
        t = (t + dp[1][i] + dp[2][i] + dp[3][i])%MOD;
    }
    cout << ((n*(n+1)/2+t-o)%MOD+MOD)%MOD << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
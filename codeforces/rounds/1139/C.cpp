#include "bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

ll gcd(ll a, ll b){
    if(b==0)return a;
    return gcd(b,a%b);
}

void solve(){
    ll n;cin>>n;
    vector<ll> a(n), pref(n+1);
    rep(i,0,n)cin>>a[i];
    pref[0] = a[0];
    rep(i,1,n)pref[i] = pref[i-1] + a[i];

    ll ans = 0;
    ll sm = pref[n-1];
    map<array<ll,2>, ll> m;
    rep(i,0,n-1){
        ll g = gcd(sm+1, pref[i]);
        if(g==0)g = 1;
        ll x = pref[i]/g, y = (sm+1)/g;
        if(y < 0){
            x = -x, y = -y;
        }
        else if(y==0)x = 0;
        if(sm == -1 && pref[i] == 0)ans += i;
        else ans += m[{x,y}];
        x = pref[i], y = pref[i]+1;
        if(y < 0){
            x = -x, y = -y;
        }
        else if(y==0)x = 0;
        m[{x,y}]++;
    }
    cout << ans << "\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
	while(t--)solve();
}
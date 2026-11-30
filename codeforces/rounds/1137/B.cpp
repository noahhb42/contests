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
    for(auto &i : a)cin>>i;
    ll cr = 1e9;
    ll cnt = 1;
    ll ans = 0;
    rep(i,0,n){
        if(a[i] != cr){
            cr = a[i];
            cnt = 1;
        }
        else cnt++;
        if(cnt >= n-k+1)ans++;
    }
    
    cout << ans << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
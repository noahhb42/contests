#include "bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

void solve(){
    ll n,k,p;cin>>n>>k>>p;
    vector<ll> a(n);
    rep(i,0,n)cin>>a[i];
    sort(all(a));
    int i = 0;
    ll ans = 0;
    while(true){
        ll sm = 0;
        rep(_,0,k){
            sm += a[i];
            i++;
        }
        if(sm < p){
            ans += p;
        }
        else{
            ans += sm;
            break;
        }
        if(i+k > n)break;
    }
    rep(j,i,n)ans+=a[j];
    cout << ans << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
	while(t--)solve();
}
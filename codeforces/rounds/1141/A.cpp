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
    ll n,x;cin>>n>>x;
    ll mx = 0, s = 0, f = x;
    rep(i,0,n){
        ll a;cin>>a;
        mx = max(mx,a);
        s += mx;
        f += max(mx,x);
        cout << max(f, s + mx) << " ";
    }
    cout<<endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
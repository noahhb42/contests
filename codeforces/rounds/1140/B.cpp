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
    map<ll,ll> pos;
    rep(i,0,n){
        ll p;cin>>p;
        pos[p] = i+1;
    }
    ll cr = 1, ans = 0;
    for(ll i = n ; i>0 ; --i){
        ans += abs(pos[i]-cr);
        cr = pos[i];
    }
    cout << ans << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
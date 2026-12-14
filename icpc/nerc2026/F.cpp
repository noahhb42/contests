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
    ll n,k;cin>>n>>k;
    vector<ll> a(n+1,0);
    rep(i,0,n)cin>>a[i];
    sort(all(a));
    reverse(all(a));
    ll sm = 0;
    rep(i,0,n+1){
        sm+=a[i];
    }
    ll p = 0, b = LLONG_MIN;
    for(ll j = 1 ; j<=min(n,k) ; ++j){
        p += a[j-1];
        b = max(b, p + (k-j)*a[0] -k*a[j]);
    }
    cout << fixed << setprecision(10) << (long double)b/sm << endl;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}

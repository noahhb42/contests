#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

bool ok(vector<ll>& a, ll n, ll gap, ll l, ll r){
    if(l > 0 && abs(a[l-1]-2*a[r]) > gap)return false;
    if(r < n-1 && abs(a[r+1] - 2*a[l]) > gap)return false;
    return true;
}

bool pos(vector<ll>& a, ll n, ll gap){
    vector<ll> b;
    rep(i,0,n-1)if(abs(a[i]-a[i+1]) > gap)b.push_back(i);
    if(sz(b) > 2)return false;
    if(sz(b) == 0)return true;
    if(sz(b) == 2){
        ll l = b[0]+1, r = b[1];
        rep(i,l,r)if(2*abs(a[i]-a[i+1])>gap)return false;
        return ok(a,n,gap,l,r);
    }
    ll j = b[0];
    for(ll r = j+1 ; r<n ; ++r){
        if(r > j+1 && 2*abs(a[r-1]-a[r]) > gap)break;
        if(ok(a,n,gap,j+1,r))return true;
    }
    for(ll l = j ; l>=0 ; --l){
        if(l<j && 2*abs(a[l]-a[l+1]) > gap)break;
        if(ok(a,n,gap,l,j))return true;
    }
    return false;
}

void solve(){
    ll n;cin>>n;
    vector<ll> a(n);
    rep(i,0,n)cin>>a[i];
    ll mx = 0;
    rep(i,0,n-1){
        mx = max(mx, abs(a[i]-a[i+1]));
    }
    ll l = -1, r = mx;

    while(r - l > 1){
        ll mid = (l+r)/2;
        if(pos(a,n,mid))r = mid;
        else l = mid;
    }

    cout << r << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
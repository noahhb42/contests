#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

ll pos(vector<ll>& a, ll k, ll n){
    ll extra = 0;
    ll prev = LLONG_MIN/2;
    rep(i,0,n-1){
        if(a[i] - prev <= k){
            prev = a[i];
        }
        else if(a[i+1]-a[i] <= k){
            prev = a[i];
        }
        else{
            extra++;
            prev=a[i]+k;
        }
    }
    if(a[n-1] - prev > k)extra++;
    return extra;
}

void solve(){
    ll n,x;cin>>n>>x;
    vector<ll> a(n);
    rep(i,0,n)cin>>a[i];
    
    ll l = 0, r = a[n-1];
    while(r-l > 1){
        ll mid = (l+r)/2;
        if(pos(a,mid,n)<=x)r=mid;
        else l=mid;
    }
    cout<< r << endl;

}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
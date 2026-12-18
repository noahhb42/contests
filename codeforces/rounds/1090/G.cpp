#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

const ll MOD = 676767677;

void solve(){
    ll n,m;cin>>n>>m;
    vector<ll> b(n+1);
    rep(i,0,n)cin>>b[i];
    b[n]=n;
    vector<ll> c(n+2,0);
    for(auto i : b)c[i+1]++;
    rep(i,0,n){
        c[i+1] += c[i];
    }
    ll r = 1;
    rep(i,0,n){
        ll x = b[i];
        ll y = min((i==0 ? n : b[i-1]),b[i+1]);
        if(x > 0){
            r = (r*(y<x ? 1LL : 0LL)*(c[x] - c[x-1]*(y<x-1 ? 1LL : 0LL)))%MOD;
        }
    }
    cout << r << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
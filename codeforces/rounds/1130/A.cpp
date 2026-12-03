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
    rep(i,0,n)cin>>a[i];

    ll mx = -1, mxi = -1;
    rep(i,0,n-k+1){
        if(a[i] > mx){
            mx = a[i];
            mxi = i;
        }
    }

    ll mn = n, mni = -1;
    rep(i,n-k+1,n){
        if(a[i] < mn){
            mn = a[i];
            mni = i;
        }
    }
    if(mn > mx){
        cout << -1 << endl;
    }
    else{
        cout << mxi+1 << " " << mni+1 << endl;
    }
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
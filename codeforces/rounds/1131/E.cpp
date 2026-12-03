#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

void solve(){
    ll n;cin>>n;
    vector<ll> a(n);
    rep(i,0,n){
        cin>>a[i];
        if(i&1)a[i]*=-1;
    }
    sort(all(a));
    ll sm = 0;
    rep(i,0,n){
        if(i&1){
            sm-=a[i/2];
        }
        else{
            sm+=a[n-1-i/2];
        }
    }
    cout << sm << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
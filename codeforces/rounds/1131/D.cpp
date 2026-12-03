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
    rep(i,0,n)cin>>a[i];

    sort(all(a));
    ll diff = a[n-1] - a[0];
    ll sm = 0;
    ll med = a[n/2];
    rep(i,0,n){
        if(i<=n/2){
            sm += med-a[i];
        }
        else{
            sm += a[i]-med;
        }
    }
    cout << sm<< " " << diff << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
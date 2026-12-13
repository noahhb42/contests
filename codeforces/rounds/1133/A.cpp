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
    vector<ll> a(n), b(n);
    rep(i,0,n)cin>>a[i];
    rep(i,0,n)cin>>b[i];

    ll cnt = 0;
    rep(i,0,n)if(a[i]&1)cnt++;
    rep(i,0,n)if(b[i]&1)cnt--;

    if(k%2==0){
        if(cnt >= 0){
            cout << "YES\n";
            return;
        }
        else{
            cout << "NO\n";
            return;
        }
    }

    if(cnt <= 0){
        cout << "YES\n";
        return;
    }

    cout << "NO\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
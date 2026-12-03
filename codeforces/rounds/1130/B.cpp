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
    string a,b;cin>>a>>b;
    ll sm = 0;
    rep(i,0,n)sm+=a[i]=='f';
    rep(i,0,n)sm+=b[i]=='f';
    cout << (sm%2==1 ? 1 : 0) << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
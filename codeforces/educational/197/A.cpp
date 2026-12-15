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
    string s;cin>>s;
    s.push_back('?');
    ll cr = 0;
    char c = s[0];
    ll ans = 0;
    rep(i,0,n+2){
        if(c==s[i]){
            cr++;
        }
        else{
            if(cr > 1)ans++;
            cr = 1;
        }
        c = s[i];
    }
    cout << ans << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
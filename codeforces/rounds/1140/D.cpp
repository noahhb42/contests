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
    ll ans = 0;
    char cr = '?';
    ll crl = 0;
    rep(i,0,n){
        if(cr=='L' || cr=='R'){
            if(s[i]=='L' || s[i] == 'R'){
                if(s[i] != cr){
                    ans+=crl;
                }
                crl++;
            }
            else{
                crl = 1;
            }
        }
        else{
            if(s[i] == 'U' || s[i]=='D'){
                if(s[i] != cr){
                    ans += crl;
                }
                crl++;
            }
            else{
                crl = 1;
            }
        }
        cr = s[i];
    }
    cout << ans << endl;    
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
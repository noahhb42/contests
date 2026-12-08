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
    ll mv = LLONG_MAX;
    rep(i,0,201){
        ll mvn = i;
        ll pw = i+1;
        ll m = n;
        while(m>0){
            m-=pw;
            mvn++;
            pw = max(pw-1,1LL);
        }
        mv = min(mv,mvn);
    }
    cout << mv << "\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
#include "bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

void solve(){
    ll n,k;cin>>n>>k;
    ll mn = 1*((k+1)/2)+2*(k/2), mx = 3*((k+1)/2)+2*(k/2);
    if(n >= mn && n <= mx){
        cout << "YES\n";
    }
    else{
        cout << "NO\n";
    }
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
	while(t--)solve();
}
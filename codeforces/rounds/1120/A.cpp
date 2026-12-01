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
    ll a = 0, b = 0;
    rep(i,0,n){
        ll x;cin>>x;
        a+= x==1;
        b += x==0;
    }
    if(a>=b){
        cout << "Bessie\n";
    }
    else{
        cout << "Elsie\n";
    }
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
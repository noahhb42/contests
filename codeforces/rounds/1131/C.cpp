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
    bool allone = true;
    ll sm = 0;
    rep(i,0,n){
        cin>>a[i];
        if(a[i] > 1)allone = false;
        sm += a[i];
    }
    if(allone){
        cout << -1 << endl;
        return;
    }

    if(sm - a[0] - a[n-1] == (n-2)){
        cout << sm - n + 1 << endl;
    }
    else{
        cout << sm - 1 << endl;
    }
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
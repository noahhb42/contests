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
    if(k > n+1){
        cout << "NO\n";
        return;
    }
    vector<ll> ans = {1};
    ll cr = 3;
    rep(i,0,n){
        ans.push_back(cr);
        cr *= 2;
    }
    cout<<"YES\n";
    cout << sz(ans) << endl;
    for(auto i : ans)cout<<i<<" ";
    cout<< endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
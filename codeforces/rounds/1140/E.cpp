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
    vector<pll> p(n);
    rep(i,0,n)cin>>p[i][0]>>p[i][1];
    sort(all(p));

    vector<ll> d;
    for(auto [i,j] : p){
        auto it = upper_bound(all(d),j);
        if(it==d.end())d.push_back(j);
        else *it=j;
    }
    cout << sz(d) << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
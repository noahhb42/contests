#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

int main() {
	cin.tie(0)->sync_with_stdio(0);

    //Part 1
    map<ll,ll> m;
    ll n;
    while(cin>>n){
        m[n]++;
    }
    vector<array<ll,2>> v;
    for(auto [i,j] : m){
        v.push_back({-j,i});
    }
    sort(all(v));
    ll ans = 1;
    rep(i,0,3)ans *= v[i][1];
    cout << ans << endl; 

    //Part 2
    vector<array<ll,2>> w;
    for(auto [i,j] : m){
        w.push_back({j,i});
    }
    sort(all(w));
    ll prod = 1;
    rep(i,0,3)prod *= w[i][1];
    cout << prod << endl;
}
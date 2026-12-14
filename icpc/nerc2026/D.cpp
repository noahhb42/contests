#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    ll n;cin>>n;
    map<string, set<string>> m;
    rep(_,0,n){
        string id;cin>>id;
        ll nr;cin>>nr;
        rep(i,0,nr){
            string s;cin>>s;
            m[s].insert(id);
        }
    }

    vector<string> ans;
    for(auto [p, s] : m){
        if(sz(s) > 1)ans.push_back(p);
    }
    cout << sz(ans) << endl;
    for(auto i : ans)cout << i << endl;
}

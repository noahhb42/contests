#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

ll val(string s){
    ll n = sz(s);
    rep(k,1,n){
        bool pos = true;
        rep(i,0,k){
            set<char> st;
            for(int j = i ; j < n ; j+=k)if(s[j]!='?')st.insert(s[j]);
            if(sz(st) > 1){
                pos = false;
                break;
            }
        }
        if(pos)return k;
    }
    return n;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);

    //Part 1
    vector<string> inst;
    string tmp;
    while(cin>>tmp)inst.push_back(tmp);
    ll ans = 0;
    for(auto s : inst){
        ans+=val(s);
    }
    cout << ans << endl;

    //Part 2
    string t = "";
    for(auto s : inst)t += s;
    cout << val(t) << "\n";
}
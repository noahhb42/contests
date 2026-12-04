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
    string s;cin>>s;
    set<ll> st;
    stack<ll> mem;
    rep(i,0,n){
        if(s[i]=='3')st.insert(i+1);
        else if(s[i]=='2'){
            if(sz(mem)==0)st.insert(i+1);
            else{st.insert(mem.top());mem.pop();}
        }
        else{
            mem.push(i+1);
        }
    }
    set<ll> ans;
    rep(i,1,n+1){
        if(st.count(i))continue;
        ans.insert(i);
    }
    cout << sz(ans) << "\n";
    for(auto i : ans)cout<<i<<" ";
    cout<< "\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
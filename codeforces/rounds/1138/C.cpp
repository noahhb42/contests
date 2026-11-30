#include "bits/stdc++.h"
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
    if(n%2==1){
        cout<<"NO\n";
        return;
    }
    set<ll> p1, p2;
    rep(i,0,n){
        if(i%2==0)p1.insert(s[i]-'0');
        else p2.insert(s[i]-'0');
    }
    if(sz(p1)==1 && sz(p2)==1 && *p1.begin()!=*p2.begin()){
        cout<<"NO\n";
        return;
    }
    cout<<"YES\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
	while(t--)solve();
}
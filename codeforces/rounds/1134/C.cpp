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
    vector<ll> a(n);
    rep(i,0,n)cin>>a[i];
    sort(all(a));

    vector<ll> s, e;
    rep(i,0,n){
        if(i&1)s.push_back(a[i]);
        else e.push_back(a[i]);
    }

    ll ans = n;
    rep(i,0,sz(s)-1)if(s[i]==s[i+1])ans--;
    rep(i,0,sz(e)-1)if(e[i]==e[i+1])ans--;
    cout << ans << "\n";
    for(auto i : s)cout<<i<<" ";
    reverse(all(e));
    for(auto i : e)cout<<i<<" ";
    cout<<"\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

void solve(){
    ll n,q;cin>>n>>q;
    vector<ll> a(n);
    rep(i,0,n)cin>>a[i];

    vector<ll> ans(q+1);
    for(auto x : a)if(__builtin_popcountll(x)%2==0)ans[0]++;

    rep(i,1,q+1){
        ans[i]=ans[i-1];
        ll p, x;cin>>p>>x;
        p--;
        ll y = a[p];

        bool c = __builtin_popcountll(x)%2==0, d = __builtin_popcountll(y)%2==0;
        a[p] = x;
        if((c&&d) || (!c && !d))continue;
        else if(c && !d)ans[i]++;
        else ans[i]--;
    }
    for(auto i : ans)cout<<i<<" ";
    cout<<endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
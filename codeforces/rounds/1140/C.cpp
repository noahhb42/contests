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
    ll n, x;cin>>n>>x;
    vector<ll> a(n);
    rep(i,0,n)cin>>a[i];

    string ans = "-";
    rep(i,1,n){
        if(a[i] >= a[i-1]){
            ans.push_back('-');
            continue;
        }
        ll mn = min(a[i]+x, a[i]*x), mx = max(a[i]+x, a[i]*x);
        if(mn >= a[i-1]){
            ans.push_back((a[i]+x < a[i]*x ? '+' : '*'));
            a[i] = mn;
            continue;
        }
        if(mx >= a[i-1]){
            ans.push_back((a[i]+x > a[i]*x ? '+' : '*'));
            a[i] = mx;
            continue;
        }
        cout << -1 << endl;
        return;
    }
    cout << ans << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
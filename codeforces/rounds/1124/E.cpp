#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

ll a[200005], p[200005], v[1<<18], s, g;

bool f(ll l, ll r){
    if(r - l < 2)return 0;
    ll m = (l+r)/2, x = 0, j = m;
    s++;
    for(ll i = m-1 ; i>=l ; --i){
        x = max(x, a[i]);
        while(j<r && a[j]<=x)v[p[++j]&g]=s;
        if((x&g)==g && v[~p[i]&g]==s)return 1;
    }
    s++, x=0, j=m;
    rep(i,m,r){
        x = max(x,a[i]);
        while(j>l && a[j-1]<=x)v[p[--j]&g]=s;
        if((x&g)==g && v[~p[i+1]&g]==s)return 1;
    }
    return f(l,m) || f(m,r);
}

void solve(){
    ll n, o=0;
    cin>>n;
    rep(i,0,n)cin>>a[i],p[i+1]=p[i]^a[i];
    for(ll b = 17 ; b>=0 ; --b){
        g = o | (1LL<<b);
        if(f(0,n))o = g;
    }
    cout << o << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
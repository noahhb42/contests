#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

const ll MOD = 998244353;
const ll mxn = 3e5+1;
ll fac[mxn];

ll modpow(ll b, ll e){
    ll r = 1;
    while(e){
        if(e&1)r=(r*b)%MOD;
        e>>=1;
        b=(b*b)%MOD;
    }
    return r;
}

ll inv(ll a){return modpow(a,MOD-2);}

void precomp(){
    fac[0] = 1;
    rep(i,1,mxn){
        fac[i] = (fac[i-1]*i)%MOD;
    }
}

void solve(){
    ll n;cin>>n;
    map<ll,ll> m;
    rep(i,0,n){
        ll a;cin>>a;
        m[a]++;
    }
    ll ans = fac[n];
    ll sm = 0;
    for(auto [x,s] : m){
        sm += s*(n-s);
    }
    sm %= MOD;
    sm = (sm*inv(n))%MOD;
    sm = (sm*fac[n])%MOD;
    ans = (ans+sm)%MOD;
    cout << ans << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	precomp();
	ll t;cin>>t;
    while(t--)solve();
}
#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

const ll MOD = 1e9+7;

const ll mxn = 5e6+1;
ll lp[mxn], phi[mxn];

void precomp(){
    for(ll i = 2 ; i<mxn ; ++i){
        if(lp[i])continue;
        lp[i] = i;
        for(ll j = i*i ; j<mxn ; j+=i){
            if(lp[j] == 0)lp[j] = i;
        }
    }

    phi[1] = 1;
    for(ll i = 2 ; i < mxn ; ++i){
        if(lp[i] == i){
            phi[i] = i-1;
        }
        else if((i/lp[i])%lp[i]==0){
            phi[i] = phi[i/lp[i]]*lp[i];
        }
        else{
            phi[i] = phi[i/lp[i]]*(lp[i]-1);
        }
    }
}

void solve(){
    ll n;cin>>n;
    ll a = 0, b = 0;
    rep(i,1,n+1){
        ll p = n/i;
        a = (a+((phi[i]*p%MOD)*p%MOD)*p%MOD)%MOD;
    }
    rep(k,0,n+1){
        if((1LL<<k)>n)break;
        for(ll i = 1 ; i<=n ;i+=2){
            if((1LL<<k)*i > n)break;
            ll p = (n/((1LL<<k)*i)+1)/2;
            b = (b+((((1LL<<k)*phi[i]%MOD)*p%MOD)*p%MOD)*p%MOD)%MOD;
        }
    }
    cout << (a+b)%MOD << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	precomp();
	ll t;cin>>t;
    while(t--)solve();
}
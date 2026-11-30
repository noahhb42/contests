#include "bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

bool pos(ll a, ll x, ll k, ll rounds){
    ll mn = rounds/(k+1), mx=rounds/(k+1)+1;
    ll nrmx = (rounds)%(k+1);
    ll sm = nrmx*((1<<mx)-1) + (k+1-nrmx)*((1<<mn)-1);
    return sm<a+rounds*x;
}

void solve(){
    ll a,x,k;cin>>a>>x>>k;
    ll l = 0, r = 30*(k+1)+1;
    while(r-l > 1){
        ll mid = (l+r)/2;
        if(pos(a,x,k,mid))l=mid;
        else r=mid;
    }
    cout<<a+l*x<<endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
	while(t--)solve();
}
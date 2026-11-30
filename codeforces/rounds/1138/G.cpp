#include "bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

void solve(){
    ll m,k;cin>>m>>k;
    vector<ll> a(m);
    rep(i,0,m)cin>>a[i];
    sort(all(a));

    ll ans = 0;

    for(ll p = 1 ; (1<<p) <= m ; ++p){
        ll sz = (1<<p);
        vector<ll> c(sz,0);
        c[sz-1]=p;
        c[sz-2]=p-2;
        
        ll i = sz-3;
        for(ll l = p-1 ; l>=1 ; --l){
            ll cnt = 1<<(p-l);
            rep(j,0,cnt){
                if(i>=0){
                    c[i]=l-2;
                    i--;
                }
            }
        }
        sort(all(c));
        ll nc = 0, pc = 0;
        ll sm = (1-sz)*k;
        for(auto cc : c){
            if(cc<0)nc++;
            if(cc>0)pc++;
        }
        rep(i,0,nc)sm+=c[i]*a[i];
        rep(i,0,pc)sm+=c[sz-i-1]*a[m-i-1];

        ans=max(ans,sm);
    }
    cout << ans << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
	while(t--)solve();
}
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
    ll ans = 0;
    vector<ll> p(n+2,0);
    vector<ll> ind(n+1);
    rep(i,1,n+1){cin>>p[i];ind[p[i]]=i;}
    set<ll> s;
    s.insert(0);s.insert(n+1);

    rep(j,1,n+1){
        ll i = ind[j];
        auto p = s.upper_bound(i);
        ll ia = *p;
        p--;
        ll ib = *p;
        if(i == ib+1 && i+1 == ia)ans++;
        else if(i==ib+1 || i+1 == ia){
            ans += ia-ib-1;
        }
        else{
            ans +=2;
        }

        s.insert(i);
    }

    cout << ans << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

void solve(){
    ll n,k;cin>>n>>k;
    vector<ll> cnt(n+2);
    rep(i,0,n){
        ll a;cin>>a;
        cnt[a]++;
    }

    ll e = 0;
    rep(i,0,n+2){
        if(cnt[i] == 0 || cnt[i] + e < k){
            cout << i << endl;
            return;
        }
        if(cnt[i] >= k)e += cnt[i]-k;
        else e-=k-cnt[i];
    }
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
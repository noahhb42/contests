#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

void solve(){
    ll n,m;cin>>n>>m;
    vector<string> s(n);
    rep(i,0,n)cin>>s[i];

    vector<ll> w(m);
    auto splitmix64 = [](ll x){
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x>>30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x>>27)) * 0x94d049bb133111eb;
        return x ^ (x>>31);
    };
    rep(i,0,m){
        w[i] = splitmix64(rng());
    }
    vector<ll> hashes;
    ll hash = 0;
    rep(i,0,m)hash^=w[i];
    hashes.push_back(hash);
    rep(i,0,m)hash^=w[i],hashes.push_back(hash);
    reverse(all(hashes));

    auto h = [&](string s){
        ll ret = 0;
        rep(i,0,m)if(s[i]=='1')ret^=w[i];
        return ret;
    };

    vector<ll> cnt,orig;
    rep(i,0,n){
        ll hi = h(s[i]);
        orig.push_back(hi);
        rep(i,0,m+1){
            cnt.push_back(hi^hashes[i]);
        }
    }
    sort(all(cnt));
    sort(all(orig));

    ll c = 0;
    for(ll i = 0, j = 0; i<sz(cnt) ; i=j){
        while(j < sz(cnt) && cnt[j]==cnt[i])j++;
        c += (j-i)*(j-i-1)/2;
    }
    ll e = 0;
    for(ll i = 0, j = 0; i<sz(orig) ; i=j){
        while(j < sz(orig) && orig[i]==orig[j])j++;
        e += (j-i)*(j-i-1)/2;
    }
    cout << (c-(m+1)*e)/2 << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t=1;
    while(t--)solve();
}
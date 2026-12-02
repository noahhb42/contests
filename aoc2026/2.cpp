#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

int main() {
	cin.tie(0)->sync_with_stdio(0);

    map<char,ll> d;
    string field = "roygbv";
    rep(i,0,6)d[field[i]] = i;

    //Part 1
    string s;cin>>s;
    s = "r"+s;
    ll n = sz(s);
    ll ans = 0;
    rep(i,0,n-1){
        ll dist = d[s[i+1]] - d[s[i]];
        if(dist <= 0)dist += 6;
        ans += dist;
    }
    cout << ans << endl;

    //Part 2
    vector<ll> sm(6,0);
    rep(i,1,n)sm[d[s[i]]]++;
    ll a2 = 0;
    string ns = "r";
    rep(_,0,sm[0])ns.push_back('r');
    for(int i = 0 ; i<5 ; ++i)rep(_,0,sm[5-i])ns.push_back("vbgyo"[i]);
    ll m = sz(ns);
    rep(i,0,m-1){
        ll dist = d[ns[i+1]]-d[ns[i]];
        if(dist<=0)dist+=6;
        a2+=dist;
    }
    cout<<a2<<endl;
}
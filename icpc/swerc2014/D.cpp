#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(ll i=a;i<n;++i)

void check(vll&p, vvll&numbs, vll&pow_10, ll&ans){
    ll ok = 1;
    ll n = numbs.size();
    ll sum1 = 0; ll sum2 = 0;
    rep(i,0,n){
        ll szi = numbs[i].size();
        rep(j,0,szi){
            if(i < n-1) sum1 += pow_10[j]*p[numbs[i][j]];
            else sum2 += pow_10[j]*p[numbs[i][j]];

            if(p[numbs[i][szi-1]] == 0) {ok = 0; break;}
        }
        if(ok == 0) break;
    }
    if(ok && sum1 == sum2) ans++;

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    map<char,ll>m;
    ll n;cin>>n;
    vector<string>v;
    vll pow_10(10,1); rep(i,1,10) pow_10[i] = pow_10[i-1] * 10;
    vll fac(11,1); rep(i,1,11) fac[i] = i * fac[i-1];
    rep(i,0,n){
        string s;cin>>s;
        reverse(s.begin(),s.end());
        v.push_back(s);
    }
    for(auto str : v) for(auto cc : str) m[cc] = -1;
    ll c = -1;
    vvll numbs(n);
    ll mx = -1;
    rep(i,0,n){
        for(auto u:v[i]) {if(m[u] == -1){m[u] = ++c;} numbs[i].push_back(m[u]); mx = max(m[u] + 1, mx);}
    }
    vll p;
    rep(i,0,10) p.push_back(i); ll ans = 0;
    while(true){
        check(p,numbs,pow_10,ans);
        if(!next_permutation(p.begin(),p.end())) break;
    }
    cout<<ans/fac[10-mx];


}
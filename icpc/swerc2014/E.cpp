#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(ll i=a;i<n;++i)
#define MOD 998244353

vector<vll>f(21,vll(1,1));

ll inv(ll a, ll b){
    return 1<a ? b - inv(b%a,a)*b/a : 1;
}

ll bexp(ll a, ll b){
    ll res = 1;
    while(b>0){
        if(b&1) res = (res * a)%MOD;
        a = (a*a)%MOD;
        b/=2;
    }
    return res;
}

void fft(vll&p, ll start, ll jump, vll&cop){
    ll m = p.size()/jump; ll m0 = __builtin_ctz(m);
    if(m==1) return;
    fft(p,start,2*jump,cop); fft(p,start+jump,2*jump,cop);
    for(ll i = start; i < start + m*jump; i += jump) cop[i] = p[i];
    for(ll i = start; i < start + (m/2)*jump; i += jump){
        ll j = (i - start)/jump; ll wj = f[m0][j];
        ll e = cop[start + 2*j*jump]; ll o = cop[start + (2*j+1)*jump];
        p[i] = (e + wj*o)%MOD;
        p[i + (m/2)*jump] = (e + (MOD-wj)*o)%MOD;
    }
}



int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    for(ll i=0;i<21;++i){
        ll p_root = bexp(3 , (MOD-1)/(1<<i));
        for(ll j=1;j<min((1<<i)+4,2500003);++j){
            f[i].push_back((f[i][j-1] * p_root)%MOD);
        }
    }

    ll n,m;cin>>n;
    ll N = 1;
    while(N<400000) N*=2;
    vll p(N,0);
    vll k(n);
    rep(i,0,n){
        cin>>k[i];
        p[k[i]] = 1;
    }
    cin>>m; vll d(m);
    p[0] = 1;
    rep(i,0,m) cin>>d[i];
    vll cop = p;
    fft(p,0,1,cop);
    rep(i,0,N) p[i] = (p[i]*p[i])%MOD;
    fft(p,0,1,cop);
    reverse(p.begin()+1,p.end());
    rep(i,0,N) p[i] = (p[i]*inv(N,MOD))%MOD;
    ll ans = 0;
    for(auto u:d) ans += (p[u] > 0);
    cout<<ans;
}
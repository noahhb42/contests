#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

const ll mxn = (int)1e6+1;
ll lp[mxn];
ll sf[mxn];
ll cnt[mxn];

void precomp(){
    for(ll i = 2 ; i < mxn ; ++i){
        if(lp[i] > 0)continue;
        lp[i] = i;
        for(ll j = i*i ; j < mxn ; j += i){
            if(lp[j] == 0)lp[j] = i;
        }
    }

    sf[1] = 1;
    rep(i,2,mxn){
        ll p = lp[i];
        ll q = sf[i/p];
        if(q%p == 0)sf[i] = q/p;
        else sf[i] = q*p;
    }
}

void solve(){
    ll n;cin>>n;
    rep(i,1,n+1)cnt[i]=0;
    rep(i,1,n+1)cnt[sf[i]]++;
    ll c1 = cnt[1], ans=c1*c1*c1;
    rep(c,2,n+1)ans+=3*c1*cnt[c]*cnt[c];
    for(ll b = 2 ; b*(b+1)<=n ; ++b){
        if(!cnt[b])continue;
        rep(a,1,b){
            ll x = cnt[a*b];
            if(!x)continue;
            for(ll c=b+1 ; b*c<=n ; c++){
                ll y = cnt[b*c];
                if(y)ans += 6*x*y*cnt[a*c];
            }
        }
    }
    cout<<ans<<endl;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    cin.exceptions(cin.failbit);
    precomp();
    ll t;cin>>t;
    while(t--)solve();
}
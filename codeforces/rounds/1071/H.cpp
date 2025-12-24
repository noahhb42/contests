#include "bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n,q;cin>>n>>q;
    vll ans(n+1,0);
    vector<pll> qs;
    rep(i,0,q){
        ll a,b;cin>>a>>b;
        qs.push_back({a,b});
    }

    ll mxk = 0;
    while((1<<(mxk+1))<=n)mxk++;

    rep(k,0,mxk+1){
        ll pw = 1<<k;
        ll step = 1<<(k+1);

        ll res = min(step,n);

        vll lenr(res+1,0), start(res+2,0);
        rep(r,1,res+1){
            lenr[r] = (n-r)/step+1;
            start[r+1] = start[r] + (lenr[r]+1);
        }
        ll tot = start[res+1];

        vll P(tot+1,0),Q(tot+1,0);

        ll A = (1LL<<(2*k)), D = (1LL<<(2*k+1));

        for(auto [l,r] : qs){
            ll len = r-l+1;
            if(pw > len)continue;

            ll i0 = l+pw-1;
            if(i0>r)continue;

            ll re = ((i0-1)%step) + 1;

            ll t0 = (i0-re)/step;
            ll m = (r-i0)/step;
            ll t1 = (t0+m);

            ll p = A-D*t0;
            ll qq = D;

            ll base = start[re];
            ll is = base + t0;
            ll ie = base + t1 + 1;

            P[is] +=p; P[ie]-=p;
            Q[is]+=qq;Q[ie]-=qq;

        }

        rep(re,1,res+1){
            ll curP = 0, curQ = 0;
            ll base = start[re];
            rep(t,0,lenr[re]){
                curP += P[base+t];
                curQ += Q[base+t];
                ll pos = re+t*step;
                ans[pos] += curP + curQ*t;
            }
        }
    }

    rep(i,1,n+1)cout<<ans[i]<<" ";
    cout<<endl;

}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t; cin>>t;
    while(t--) solve();
}
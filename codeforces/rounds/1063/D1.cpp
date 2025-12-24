#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

ll query(ll l, ll r){
    cout<<"? "<<l<<" "<<r<<endl;
    ll re;cin>>re;
    return re;
}

void solve(){
    ll n,q;cin>>n>>q;
    vector<array<ll,2>> rngs(q);
    for(auto&[l,r] : rngs){cin>>l>>r;r*=-1;}
    sort(rngs.begin(),rngs.end());
    vector<array<ll,2>> left;
    ll mxR = 0;
    for(auto [l,rr] : rngs){
        ll r = -rr;
        if(r<=mxR)continue;
        mxR = r;
        left.push_back({l,r});
    }
    ll ret = query(1,n/2);
    ll ans = 0;
    if(ret == 0){
        for(auto [l,r] : left){
            if(r>n/2)ans = max(ans,query(l,r));
        }
    }
    else{
        for(auto [l,r] : left){
            if(l<=n/2)ans = max(ans,query(l,r));
        }
    }
    cout<<"! "<<ans<<endl;
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
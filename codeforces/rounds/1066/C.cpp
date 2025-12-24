#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n,k,q;cin >> n >> k >> q;
    vll ans(n,-1);
    vector<tll> ops;
    
    vll ismin(n,0), ismex(n,0);
    
    rep(_,0,q){
        ll a,b,c;cin>>a>>b>>c;
        ops.push_back({a,b,c});
        if(a==1)rep(i,b-1,c)ismin[i]=1;
        else rep(i,b-1,c)ismex[i]=1;
    }

    sort(ops.begin(),ops.end());

    rep(i,0,q){
        auto [c,l,r] = ops[i];
        if(c==1){
            rep(i,l-1,r){
                if(ismex[i])ans[i]=k+1;
                else ans[i]=k;
            }
        }
    }

    ll cr = 0;

    rep(i,0,n){
        if(ans[i]==-1){
            ans[i]=cr;
            cr++;
            cr%=k;
        }
    }

    for(auto i : ans)cout<<i<<" ";
    cout<<"\n";

}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
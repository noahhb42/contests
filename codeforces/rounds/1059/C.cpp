#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll a,b;cin>>a>>b;
    if(a==b){
        cout<<0<<"\n";
        return;
    }
    auto msb = [](ll x){
        if(x==0)return -1LL;
        return 63LL - __builtin_clz(x);
    };
    ll ma = msb(a), mb=msb(b);
    if(mb>ma){
        cout<<-1<<"\n";
        return;
    }
    vll ops(0);
    ll cur = a;

    rep(p,0,ma){
        ll bp = (b>>p) & 1LL;
        ll ap = (a>>p) & 1LL;
        if(ap != bp){
            ll x = 1<<p;
            ops.push_back(x);
            cur^=x;
        }
    }

    ll apm = (cur>>ma) & 1LL;
    ll bpm = (b>>ma) & 1LL;
    if(apm != bpm){
        ll x = 1LL << ma;
        ops.push_back(x);
        cur ^=x;
    }

    if(cur != b){
        cout<<"-1\n!";
        return;
    }

    cout<<ops.size()<<"\n";
    for(auto&i:ops)cout<<i<<" ";cout<<"\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
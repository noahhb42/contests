#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

ll digits(ll x){
    ll dgs = 0;
    while(x){
        dgs++;
        x/=10;
    }
    return dgs;
}

int main(){
    ll l, r;
    char c;
    vector<array<ll,2>> ranges;
    while(cin>>l>>c>>r){

        ranges.push_back({l,r});

        if(cin>>c)continue;
    }

    ll ans = 0;

    set<ll> inv;

    rep(i,1,100'001){
        ll d = digits(i);
        ll cur = i;
        rep(_,0,d)cur*=10;
        cur+=i;
        while(digits(cur)<=10){
            for(auto [l,r] : ranges){
                if(l <= cur && cur <= r && inv.find(cur)==inv.end()){
                    ans += cur;
                    inv.insert(cur);
                }
            }
            rep(_,0,d)cur*=10;
            cur+=i;
        }
    }
    
    cout << ans << "\n";
}
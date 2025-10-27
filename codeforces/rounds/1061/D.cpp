#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

ll ask(ll i, ll x){
    cout<<"? "<<i<<" "<<x<<endl;
    ll b;cin>>b;
    return b;
}

ll count_residue(ll n, ll r, ll base){
    r %= base;if(r<0)r += base;
    ll first = (r==0 ? base : r);
    if(first>n)return 0;
    return 1+(n-first)/base;
}

ll count_suffix_next_ones(ll n, ll s, ll t){
    ll base = 1LL<<(t+1);
    ll r = s+(1LL<<t);
    return count_residue(n, r, base);
}

ll count_suffix_all(ll n, ll s, ll t){
    if(t==0)return n;
    ll base = 1LL<<t;
    return count_residue(n, s, base);
}

void solve(){
    ll n;cin>>n;
    vll alive(n-1);
    iota(alive.begin(),alive.end(),1);
    ll s = 0, t = 0, pn = 0;
    
    while(true){
        if(count_suffix_all(n,s,t)==1){
            ll base = 1<<t;
            ll r = s % base;
            ll first = (r==0 ? base : r);
            ll v = first;
            while(v+base <= n)v+=base;
            pn = v;
            break;
        }
        ll mask = 1<<t;
        vector<array<ll,2>> ans;
        ll cnt1 = 0;
        for(auto i : alive){
            ll b = ask(i,mask);
            ans.push_back({i,b});
            cnt1+=b;
        }
        

        ll T1 = count_suffix_next_ones(n,s,t);
        ll bit = (cnt1 == T1-1) ? 1 : 0;

        if(bit)pn |= mask;
        s |= (1 * bit) << t;

        vll nextAlive;
        for(auto [i,b] : ans)if(b==bit)nextAlive.push_back(i);
        alive.swap(nextAlive);
        ++t;
    }
    cout<<"! "<<pn<<endl;
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
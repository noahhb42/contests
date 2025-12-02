#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

ll count(vll& a, ll n, ll k, ll len){
    ll ret = 0;

    map<ll,ll> m;

    set<ll> seen, indices;

    rep(i,0,n){
        m[a[i]]=-1;
    }

    ll nr = 0;

    ll lowest_index = -1;

    rep(i,0,n){

        auto it = seen.find(a[i]);

        if(it == seen.end()){
            nr++;
            seen.insert(a[i]);
            indices.insert(i);
            m[a[i]] = i;
        }

        else{
            indices.erase(m[a[i]]);
            indices.insert(i);
            m[a[i]] = i;
        }

        if(nr > k){
            ll ind = *indices.begin();indices.erase(indices.begin());
            lowest_index = ind;
            seen.erase(a[ind]);
            nr--;
        }

        if(nr == k){
            ll l = i-lowest_index;
            ll nxt = i-*indices.begin();

            if(nxt >= len)ret+=l-nxt;
            else ret+=max(0LL, l-len);

            //cout << i << " " << l << " " << nxt << " " << len << " " << ret << " wtf\n";

        }

    }

    return ret;
}

void solve(){
    ll n,k,l,r;cin>>n>>k>>l>>r;
    vll a(n);rep(i,0,n)cin>>a[i];

    cout << count(a,n,k,l-1) - count(a,n,k,r) << "\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n,k;cin>>n>>k;
    set<ll> a,b;

    rep(i,0,n){
        ll x;cin>>x;
        a.insert(x);
    }

    for(auto i : a){
        if(k/i>n){
            cout<<"-1\n";
            return;
        }
    }

    set<ll> ans;

    for(auto i : a){
        if(b.find(i) == b.end()){
            ans.insert(i);
            for(ll j = i ; j<=k ; j+=i){
                if(a.find(j) == a.end()){
                    cout<<"-1\n";
                    return;
                }
                b.insert(j);
            }
        }
    }

    cout<<ans.size()<<"\n";
    for(auto i : ans)cout<<i<<" ";cout<<"\n";

}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
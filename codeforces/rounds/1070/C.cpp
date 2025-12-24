#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    vll odd,even;
    rep(i,0,n){
        ll x;cin>>x;
        if(x&1)odd.push_back(x);
        else even.push_back(x);
    }
    if(odd.size() == 0){
        rep(i,0,n){
            cout<<0<<" ";
        }
        cout<<"\n";
    }
    else{
        sort(even.rbegin(),even.rend());
        sort(odd.rbegin(),odd.rend());
        
        ll sm = odd[0];
        cout<<sm<<" ";
        ll l1 = 0, l2 = sm;
        for(auto i : even){
            sm+=i;
            cout<<sm<<" ";
            l1 = l2;
            l2 = sm;
        }
        rep(i,0,(odd.size()-1)/2){
            cout<<l1<<" "<<l2<<" ";
        }

        if(odd.size() %2 == 0)cout<<0;

        cout<<"\n";
    }
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
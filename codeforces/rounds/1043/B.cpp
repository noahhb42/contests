#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    vll xs(0);
    ll p10 = 10;
    rep(k,1,19){
        ll d = p10+1;
        if(d>n)break;
        if(n%d==0)xs.push_back(n/d);
        if(k<18)p10*=10;
    }

    if(xs.empty()){
        cout<<0<<"\n";
    }
    else{
        sort(xs.begin(),xs.end());
        cout<<xs.size()<<"\n";
        for(auto i : xs)cout<<i<<" ";
        cout<<"\n";
    }
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
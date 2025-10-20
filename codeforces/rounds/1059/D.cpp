#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

ll A(ll l, ll r){
    cout<<"2 "<<l<<" "<<r<<"\n";
    ll ans;
    cin>>ans;
    return ans;
}

ll P(ll l, ll r){
    cout<<"1 "<<l<<" "<<r<<"\n";
    ll ans;cin>>ans;
    return ans;
}

void solve(){
    ll n;cin>>n;
    ll sm = A(1,n);
    ll len = sm-(n*(n+1)/2);

    ll lo=1,hi=n,l=n+1;

    map<ll,ll> mA, mP;

    auto prA = [&](ll m){
        auto it = mA.find(m);
        if(it != mA.end())return it->second;
        ll v = A(1,m);
        mA[m]=v;
        return v;
    };
    auto prP = [&](ll m){
        auto it = mP.find(m);
        if(it != mP.end())return it->second;
        ll v = P(1,m);
        mP[m]=v;
        return v;
    };

    while(lo<=hi){
        ll mid(lo+hi/2);
        ll d = prA(mid)-prP(mid);
        if(d>0){
            l=mid;
            hi=mid-1;
        }
        else{
            lo=mid+1;
        }
    }
    ll r= l + len-1;
    cout<<"! "<<l<<" "<<r<<endl;
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
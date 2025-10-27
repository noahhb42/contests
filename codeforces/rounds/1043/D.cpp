#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

ll sm(ll n){
    ll ans = 0;
    for(ll f = 1 ; f<=n ; f*=10){
        ll higher = n/(f*10);
        ll cur = (n/f) % 10;
        ll lower = n%f;
        ans+=higher*45*f;
        ans+=(cur*(cur-1)/2)*f;
        ans+=cur*(lower+1);
    }
    return ans;
}

void solve(){
    ll n;cin>>n;
    ll ans = 0;
    for(ll d = 1 ; n>0; ++d){
        ll L = (ll)pow(10,d-1);
        ll cnt = 9*(ll)pow(10,d-1);
        ll m = min(cnt,n/d);
        if(m){
            ans+=sm(L+m-1)-sm(L-1);
            n-=m*d;
        }
        if(n==0)break;

        if(m<cnt){
            ll next = L+m;
            string s = to_string(next);
            ll r = n;
            ll pref = 0;
            rep(i,0,r)pref+=s[i]-'0';
            ans+=pref;
            n=0;
            break;
        }
    }
    cout<<ans<<"\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
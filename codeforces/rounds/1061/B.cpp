#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n,q;cin>>n>>q;
    string s;cin>>s;
    vll lenA(n,0);
    bool anyB = false;
    for(auto i : s)anyB |= (i=='B');

    rep(i,0,n){
        if(s[i]=='B'){lenA[i]=0;continue;}
        ll t = 0, j=i;
        while(t<n && s[j]=='A'){++t;j++;j%=n;}
        lenA[i]=t;
    }

    while(q--){
        ll a;cin>>a;
        if(!anyB){
            cout<<a<<"\n";
            continue;
        }
        ll ans = 0, pos = 0;
        while(a>0){
            if(s[pos]=='A'){
                ll t = lenA[pos];
                ll use = min(a,t);
                a-=use;
                ans+=use;
                pos = (pos + use)%n;
            }
            else{
                a/=2;
                ans++;
                pos=(pos+1)%n;
            }
        }
        cout<<ans<<"\n";
    }
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
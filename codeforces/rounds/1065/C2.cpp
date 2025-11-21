#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    vll a(n),b(n);
    ll mx_bit = 0;
    rep(i,0,n){
        ll x;cin>>x;
        a[i] = x;
        ll bitnr = 0;
        while(x){
            bitnr++;
            x>>=1;
        }
        mx_bit=max(mx_bit,bitnr);
    }
    rep(i,0,n){
        ll x;cin>>x;
        b[i] = x;
        ll bitnr = 0;
        while(x){
            bitnr++;
            x>>=1;
        }
        mx_bit=max(mx_bit,bitnr);
    }
    for(ll bit = mx_bit ; bit>=0 ; bit--){
        ll sm = 0;
        for(ll i = n-1 ; i>=0 ; --i){
            sm+=((a[i]>>bit)&1) + ((b[i]>>bit)&1);
        }
        if(sm%2==1){
            for(ll i = n-1 ; i>=0 ; --i){
                if(((a[i]>>bit)&1) != ((b[i]>>bit)&1)){
                    if(i%2==0){
                        cout<<"Ajisai\n";return;
                    }
                    else{
                        cout<<"Mai\n";return;
                    }
                }
            }
        }
    }
    cout<<"Tie\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
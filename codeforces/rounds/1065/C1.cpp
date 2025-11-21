#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    vll a(n),b(n);
    ll sm = 0;
    rep(i,0,n){
        cin>>a[i];
        sm+=a[i];
    }
    rep(i,0,n){
        cin>>b[i];
        sm+=b[i];
    }
    if(sm%2==0){
        cout<<"Tie\n";
    }
    else{
        for(ll i = n ; i>=1 ; --i){
            if(a[i-1]!=b[i-1]){
                if(i%2==0){
                    cout<<"Mai\n";
                    break;
                }
                else{
                    cout<<"Ajjisai\n";
                    break;
                }
            }
        }
    }
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
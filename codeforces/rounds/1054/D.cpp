#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    string s;cin>>s;
    ll a=0,b=0;
    rep(i,0,n){
        if(s[i]=='a')a++;
        else b++;
    }
    ll A=0, B=0;
    ll sma=0, smb=0;
    rep(i,0,n){
        if(s[i]=='a'){
            A++;a--;
            sma+=min(b,B);
        }
        else{
            B++;b--;
            smb+=min(a,A);
        }
    }
    cout<<min(sma,smb)<<"\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
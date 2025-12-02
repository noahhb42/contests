#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

int main(){
    char c;ll n;
    ll cur = 50;
    ll password1 = 0, password2 = 0;

    while(cin>>c>>n){
        if(c=='L'){
            rep(_,0,n){
                cur--;
                password2+=(cur==0);
                if(cur<0)cur+=100;
            }
        }
        else{
            rep(_,0,n){
                cur++;
                password2+=(cur==100);
                if(cur>99)cur-=100;
            }
        }
        password1 += (cur==0);
    }
    
    cout<<password1<<" "<<password2<<"\n";
}
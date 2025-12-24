#include "bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n,x,y;cin>>n>>x>>y;
    string s;cin>>s;
    vll p(n);
    rep(i,0,n)cin>>p[i];
    ll sm = 0;
    rep(i,0,n){
        sm+=p[i];
    }
    if(sm > x+y){
        cout<<"NO"<<endl;
        return;
    }
    ll sx = 0, sy = 0;
    rep(i,0,n){
        if(s[i] == '0'){
            sx += p[i]/2 + 1;
        }
        else\
        {
            sy += p[i]/2 + 1;
        }
    }
    if(sx > x || sy > y){
        cout<<"NO"<<endl;
        return;
    }
    bool all_one = true, all_zero = true;
    rep(i,0,n){
        if(s[i]=='0')all_one = false;
        else all_zero = false;
    }
    if(all_one && x>y-n){
        cout<<"NO"<<endl;
        return;
    }
    if(all_zero && y>x-n){
        cout<<"NO"<<endl;
        return;
    }
    cout<<"YES"<<endl;
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t; cin>>t;
    while(t--) solve();
}
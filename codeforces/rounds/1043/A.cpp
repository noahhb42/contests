#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    string s;cin>>s;
    ll m;cin>>m;
    string t;cin>>t;
    string ops;cin>>ops;
    string front = "", back = "";
    rep(i,0,ops.size()){
        if(ops[i]=='V')front.push_back(t[i]);
    }
    rep(i,0,ops.size()){
        if(ops[i]=='D')back.push_back(t[i]);
    }
    reverse(front.begin(),front.end());
    cout<<front<<s<<back<<"\n";
}

int main(){
    ll t;cin>>t;
    while(t--)solve();
}
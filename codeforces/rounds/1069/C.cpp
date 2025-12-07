#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    string s,t;cin>>s>>t;
    map<char,ll> ss,tt;
    for(auto i : s)ss[i]++;
    for(auto i : t)tt[i]++;
    for(auto i : s){
        if(ss[i]>tt[i]){
            cout<<"Impossible\n";
            return;
        }
    }

    set<char> st;
    for(auto i : s)st.insert(i);
    for(auto i : st)tt[i]-=ss[i];

    string u = "";

    for(auto [i,j] : tt){
        rep(_,0,j)u.push_back(i);
    }

    t = u;

    ll i = 0, j = 0;

    while(i<s.size() && j<t.size()){
        if(t[j]<s[i]){
            cout<<t[j];
            j++;
        }
        else{
            cout<<s[i];
            i++;
        }
    }

    while(i<s.size()){cout<<s[i];i++;}
    while(j<t.size()){cout<<t[j];j++;}
    cout<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
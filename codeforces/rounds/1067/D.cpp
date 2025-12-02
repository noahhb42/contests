#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void convert(ll n, string& s, vector<pll>& moves, bool rev){
    vector<pll> mv;
    bool alt = true;
    ll cur = '1' - s[0];
    for(auto c : s){
        if(c - '0' == cur){alt = false;break;}
        cur = 1 - cur;
    }
    if(alt){
        mv.push_back({2,4});
        rep(i,1,4)s[i] = ('1'-s[i]) + '0';
        char cur = s[0];
        ll ind = 1;
        while(ind<n){
            if(s[ind] != cur){
                mv.push_back({1,ind});
                cur = ('1'-cur) + '0';
            }
            ind++;
        }
        if(cur == '1'){
            mv.push_back({1,n});
        }
    }   
    else{
        ll first = -1;
        rep(i,0,n-1){
            if(s[i]==s[i+1]){
                first = i;
                break;
            }
        }
        ll ind = first;
        ll cur = s[ind];
        while(ind<n){
            if(s[ind] != cur){
                mv.push_back({first+1, ind});
                cur = ('1' - cur) + '0';
            }
            ind++;
        }
        ind = first-1;
        while(ind>=0){
            if(s[ind] != cur){
                mv.push_back({ind+2,n});
                cur = ('1'-cur) + '0';
            }
            ind--;
        }
        if(cur == '1')mv.push_back({1,n});
    }

    if(rev)reverse(mv.begin(),mv.end());

    for(auto m : mv)moves.push_back(m);
}

void solve(){
    ll n;cin>>n;
    string s,t;cin>>s>>t;
    vector<pll> moves;
    convert(n,s,moves,0);
    convert(n,t,moves,1);
    cout << moves.size() << "\n";
    for(auto [i,j] : moves){
        cout<<i<<" "<<j<<"\n";
    }
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
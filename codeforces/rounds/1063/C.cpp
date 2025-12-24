#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void add(array<set<ll>,2>& s, vector<vector<array<ll,2>>>& pos, ll x){
    for(auto [i,j] : pos[x])s[i].erase(j);
}

void del(array<set<ll>,2>& s, vector<vector<array<ll,2>>>& pos, ll x){
    for(auto [i,j] : pos[x])s[i].insert(j);
}

bool check(array<set<ll>,2>& s, ll n){
    if(s[0].count(0))return false;
    if(s[1].count(n-1))return false;
    if(*s[0].begin() -1 <= *s[1].rbegin())return false;
    return true;
}

void solve(){
    ll n;cin>>n;
    vector<vll> a(2,vll(n));
    rep(i,0,2){
        rep(j,0,n)cin>>a[i][j];
    }
    vector<vector<array<ll,2>>> pos(2*n+1);
    rep(i,0,2){
        rep(j,0,n){
            pos[a[i][j]].push_back({i,j});
        }
    }

    array<set<ll>, 2> st;
    st[0].insert(LLONG_MAX);
    st[1].insert(LLONG_MIN);
    rep(i,0,n)st[0].insert(i);
    rep(i,0,n)st[1].insert(i);

    ll sm = 0;
    ll r = 0;
    rep(l,1,2*n+1){
        while(r+1 <= 2*n && !check(st,n)){
            add(st,pos,++r);
        }
        if(!check(st,n))break;
        sm += 2*n-r+1;
        del(st,pos,l);
    }
    cout<<sm<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
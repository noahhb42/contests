#include "bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve_first(){
    ll n,m;cin>>n>>m;
    vll dis(n,-1);
    dis[0] = 0;
    vvll g(n,vll{});
    rep(i,0,m){
        ll u,v;cin>>u>>v;
        u--;v--;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    queue<ll> q;
    q.push(0);
    while(q.size()){
        ll u = q.front();q.pop();
        for(auto v : g[u]){
            if(dis[v] == -1){
                dis[v] = dis[u] + 1;
                q.push(v);
            }
        }
    }
    rep(i,0,n){
        if(dis[i] % 3 == 0){
            cout<<"r";
        }
        else if(dis[i] % 3 == 1){
            cout<<"g";
        }
        else {
            cout<<"b";
        }
    }
    // cout<<endl;
    // rep(i,0,n)cout<<dis[i]<<" ";
    cout<<endl;
}

void solve_second(){
    ll n;cin>>n;
    string s;cin>>s;
    set<char> st;
    for(auto i : s)st.insert(i);
    if(st.size() == 1){
        cout<<1<<endl;
        return;
    }
    if(st.find('r') != st.end() && st.find('g') != st.end()){
        rep(i,0,n){
            if(s[i] == 'g'){
                cout<<i+1<<endl;
                return;
            }
        }
    }
    if(st.find('r') != st.end() && st.find('b') != st.end()){
        rep(i,0,n){
            if(s[i] == 'r'){
                cout<<i+1<<endl;
                return;
            }
        }
    }
    if(st.find('b') != st.end() && st.find('g') != st.end()){
        rep(i,0,n){
            if(s[i] == 'b'){
                cout<<i+1<<endl;
                return;
            }
        }
    }
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    string s;cin>>s;
    ll t;cin>>t;
    while(t--){
        if(s=="first")solve_first();
        else{
            ll q;cin>>q;
            while(q--)solve_second();
        }
    }
}
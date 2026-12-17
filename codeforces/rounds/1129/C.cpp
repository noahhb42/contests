#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

void solve(){
    ll n,m;cin>>n>>m;
    vector<vector<ll>> g(n+1);
    rep(i,0,n-1){
        ll u,v;cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    vector<ll> d(n+1,-1);
    queue<ll> q;
    q.push(n);
    d[n] = 0;
    while(!q.empty()){
        ll u = q.front();q.pop();
        for(auto v : g[u]){
            if(d[v] != -1)continue;
            d[v] = d[u]+1;
            if(v != 1)q.push(v);
        }
    }
    ll dis = d[1];
    rep(i,0,m){
        ll v;cin>>v;
        if(d[v] == -1)continue;
        dis = max(dis, 1+d[v]);
    }
    cout << dis << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
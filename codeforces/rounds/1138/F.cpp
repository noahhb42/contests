#include "bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

const int mxn = 1e5;
int p[mxn];

int find(int i){
	if(p[i]==i)return i;
	return p[i]=find(p[i]);
}

void Union(int u, int v){
	u = find(u);
	v = find(v);
	p[u]=v;
}

void solve(){
    ll n,m;cin>>n>>m;
	rep(i,0,n)p[i]=i;
	vector<vector<vector<ll>>> g(2, vector<vector<ll>>(n,vector<ll>{})), rg(2, vector<vector<ll>>(n,vector<ll>{}));
	vector<vector<ll>> indeg(2, vector<ll>(n,0)), outdeg(2,vector<ll>(n,0));

	rep(i,0,m){
		ll u,v,c;cin>>u>>v>>c;
		u--;v--;c--;
		g[c][u].push_back({v});
		g[c][v].push_back({u});

		rg[1-c][v].push_back({u});
		rg[1-c][u].push_back({v});

		indeg[1-c][u]++;
		indeg[1-c][v]++;
		outdeg[c][u]++;
		outdeg[c][v]++;	
		Union(u,v);
	}

	queue<pll> q;
	rep(i,0,n){
		if(outdeg[0][i]==0)q.push({0,i});
		if(outdeg[1][i]==0)q.push({1,i});
	}

	while(!q.empty()){
		auto [c, u] = q.front();q.pop();
		for(auto v : rg[c][u]){
			if(--outdeg[1-c][v]==0)q.push({1-c,v});
		}
	}

	set<ll> ans;
	rep(i,0,n)if(outdeg[0][i] > 0 || outdeg[1][i] > 0)ans.insert(find(i));

	cout << sz(ans) << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
	while(t--)solve();
}
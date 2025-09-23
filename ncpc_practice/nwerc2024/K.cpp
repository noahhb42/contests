#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(int i = a ; i<n ; ++i)

vll dfs(vector<vector<pll>>& grid, ll start, ll n){
    vll dis(n, -1);
    priority_queue<pll> pq;
    pq.push({0, start});
    while(pq.size()){
        auto [dist, node] = pq.top();pq.pop();
        if(dis[node]!=-1)continue;
        dis[node] = -dist;
        for(auto [new_node, new_dist] : grid[node]){
            pq.push({dist-new_dist, new_node});
        }
    }
    return dis;
}

int main(){
    //cin.tie(0)->sync_with_stdio(0);
    ll n,m,k;cin>>n>>m>>k;
    vector<long double> storeprob(n, 0);
    vector<pair<ll,long double>> stores(0);
    vector<vector<pll>> grid(n, vector<pll>(0));
    rep(i,0,m){
        ll a,b,c;cin>>a>>b>>c;
        a--;b--;
        grid[a].push_back({b, c});
        grid[b].push_back({a, c});
    }
    bool pos = false;
    rep(i,0,k){
        ll a;long double p;
        cin>>a>>p;a--;
        storeprob[a]=p;
        pos|=(p==1);
    }
    if(!pos){
        cout<<"impossible"<<endl;
        return 0;
    }

    vll start = dfs(grid, 0, n);
    vll end = dfs(grid, n-1, n);

    rep(i,0,n){
        if(storeprob[i]==0)continue;
        stores.push_back({start[i]+end[i],storeprob[i]});
    }
    sort(stores.begin(),stores.end());
    long double prob = 1.0;
    long double ans = 0;
    for(auto [dis, p] : stores){
        ans+=dis*p*prob;
        prob*=(1-p);
    }
    cout<<setprecision(20)<<ans<<endl;
}
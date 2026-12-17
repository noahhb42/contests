#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

ll query_subtree(ll node, ll n){
    cout<<"? 1 "<<n-1<<" ";
    ll w = 1;
    for(ll i = 2 ; i<=n ; ++i){
        if(i == node)cout << n << " ";
        else{
            cout << w << " ";
            w++;
        }
    }
    cout << endl;

    ll ret;cin>>ret;
    return ret;
}

void solve(){
    ll n;cin>>n;
    vector<ll> subtree(n+1,-1);
    subtree[1] = n;
    rep(i,2,n+1){
        subtree[i] = query_subtree(i, n)-n*(n-1);
    }
    
    vector<ll> order(n);
    iota(all(order),1);
    sort(all(order), [&](ll u, ll v){return subtree[u] > subtree[v];});

    vector<pii> edges;
    vector<ll> placed;
    vector<ll> depth(n+1,-1);
    depth[1] = 0;
    placed.push_back(1);

    vector<ll> w(n+1,-1);

    rep(i,1,n){
        ll cr = order[i];

        cout<<"? "<<cr<<" ";
        rep(j,0,sz(placed))w[placed[j]] = j+2;
        w[cr] = 1;
        ll ex = 0;
        rep(j,i+1,n){
            w[order[j]] = j+1;
            ex += j+1;
        }
        rep(i,1,n+1)cout<<w[i]<<" ";
        cout<<endl;

        ll q;cin>>q;
        q -= ex+1;

        ll t = sz(placed);

        while(t*(t+1) > q){
            q-=t+1;
            t--;
        }

        edges.push_back({cr,placed[t-1]});
        depth[cr] = depth[placed[t-1]]+1;

        placed.push_back(cr);
        sort(all(placed),[&](ll u, ll v){return depth[u] < depth[v];});
    }

    cout << "!" << endl;
    for(auto [u,v] : edges)cout<<u<<" "<<v<<endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
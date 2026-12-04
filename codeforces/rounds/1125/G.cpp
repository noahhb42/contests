#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

const ll mxn = 1e5+1;
ll p[mxn], ch[mxn];

ll find(ll u){
    if(p[u]==u)return u;
    return p[u] = find(p[u]);
}

void Union(ll u, ll v){
    u = find(u);
    v = find(v);
    if(u==v)return;
    if(ch[u] > ch[v])swap(u,v);
    p[u] = v;
    ch[v] += ch[u];
}

void solve(){
    ll n,m,q;cin>>n>>m>>q;
    rep(i,0,n+1){p[i] = i;ch[i] = 1;}

    vector<array<ll,3>> edges(m);
    for(auto &[w,u,v] : edges){
        cin>>u>>v>>w;
    }
    sort(all(edges));

    ll profit = 0;
    vector<ll> used;
    for(auto [w,u,v] : edges){
        if(find(u)==find(v)){
            profit += w;
            continue;
        }
        Union(u,v);
        used.push_back(w);
    }

    sort(all(used));
    reverse(all(used));

    vector<ll> pref(sz(used)+1, 0);
    rep(i,0,sz(used))pref[i+1]=pref[i]+used[i];

    ll fixed = n-1-sz(used);
    
    rep(_,0,q){
        ll x;cin>>x;
        ll q_profit = profit - fixed*(fixed+1)/2*x;

        ll l = 0, r = sz(used)+1;
        while(r-l > 1){
            ll mid = (l+r)/2;
            if(used[mid-1] >= (fixed+mid)*x)l = mid;
            else r = mid;
        }
        q_profit += pref[l];
        q_profit -= fixed*l*x+l*(l+1)/2*x;
        cout << q_profit << " ";
    }
    cout << "\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
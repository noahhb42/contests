#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

const ll mod = 998244353;
const ll mxn = 2e5;
ll d[mxn], c[mxn], t[mxn];

void precomp(){
    t[0] = 1;
    rep(i,1,mxn){
        t[i] = (t[i-1]*2)%mod;
    }
}

vector<ll> dfs(vector<vector<ll>>& g, ll n, string& a, string& b){
    vector<ll> p(n,-1);
    p[0] = 0;
    stack<ll> st;
    st.push(0);
    vector<ll> ans;

    while(!st.empty()){
        ll u = st.top();st.pop();
        ll bit = (a[u]-'0')^(b[u]-'0')^c[u];
        if(d[u] == sz(ans))ans.push_back(bit);
        else{
            if(bit != ans[d[u]]){
                return {-1};
            }
        }
        for(auto v : g[u]){
            if(v == p[u])continue;
            p[v] = u;
            d[v] = d[u]+1;
            c[v] = ((a[u]-'0') + bit + c[u] >= 2) ? 1 : 0;
            st.push(v);
        }
    }

    return ans;
}

void solve(){
    ll n;cin>>n;
    rep(i,0,n)d[i]=0,c[i]=0;

    vector<vector<ll>> g(n);
    rep(i,0,n-1){
        ll u,v;cin>>u>>v;
        u--;v--;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    string a,b;cin>>a>>b;
    vector<ll> k = dfs(g,n,a,b);

    if(sz(k)==1 && k[0]==-1){
        cout << -1 << "\n";
        return;
    }

    ll ans = 0;
    rep(i,0,sz(k))if(k[i])ans+=t[i];
    cout << ans%mod << "\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	precomp();
	ll t;cin>>t;
    while(t--)solve();
}
#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;
typedef vector<ll> vll;

struct SegTree{
    ll n;
    vll tree;
 
    SegTree(ll sz){
        n = 1;
        while(n < sz)n<<=1;
        tree.assign(2*n,0);
    }
 
    void insert(ll k, ll x){
        k+=n;
        tree[k] = x;
        for(k/=2 ; k>=1 ; k/=2){
            tree[k] = tree[2*k] + tree[2*k+1];
        }
    }
 
    ll query(ll l, ll r){
        l+=n;
        r+=n;
        ll s = 0;
        while(l <= r){
            if(l%2 == 1)s+=tree[l++];
            if(r%2 == 0)s+=tree[r--];
            l >>= 1;
            r >>= 1;
        }
        return s;
    }
};

void solve(){
    ll n;cin>>n;
    vll a(n);
    map<ll,vector<ll>> m;
    rep(i,0,n){
        ll x;cin>>x;
        m[x].push_back(i);
        a[i] = x;
    }
    vector<pll> qs;
    ll ans = 0;
    for(auto &[x, v] : m){
        rep(k,1,sz(v))rep(d,1,3){
            if(k>=d){
                ll l = v[k-d]+1, r = v[k]-1;
                if(l>r)ans++;
                else qs.push_back({r,l});
            }
        }
    }
    sort(all(qs));
    SegTree st(n);
    map<ll,ll> la;
    ll cur = 0;
    for(auto &[r,l]:qs){
        while(cur<=r){
            if(la.count(a[cur]))st.insert(la[a[cur]],0);
            la[a[cur]]=cur;
            st.insert(cur++,1);
        }
        if(st.query(l,r)==r-l+1)ans++;
    }
    cout<<ans<<"\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
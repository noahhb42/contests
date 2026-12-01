#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

struct Tree {
    typedef ll T;
    static constexpr T unit = 0;
    T f(T a, T b) { return a+b; } // (any associative fn)
    vector<T> s; int n;
    Tree(int n = 0, T def = unit) : s(2*n, def), n(n) {}
    void update(int pos, T val) {
        for (s[pos += n] = val; pos /= 2;)
            s[pos] = f(s[pos * 2], s[pos * 2 + 1]);
    }
    T query(int b, int e) { // query [b, e)
        T ra = unit, rb = unit;
        for (b += n, e += n; b < e; b /= 2, e /= 2) {
            if (b % 2) ra = f(ra, s[b++]);
            if (e % 2) rb = f(s[--e], rb);
        }
        return f(ra, rb);
    }
};

void solve(){
    int n;cin>>n;
    vector<ll> a(n);
    for(auto &i : a)cin>>i;
    vector<ll> p(n);
    for(auto &i : p)cin>>i,i--;
    reverse(all(p));

    Tree tsum(n);
    set<ll> forfeit;

    vector<ll> ans(n,0);

    rep(i,0,n){
        ll ind = p[i];
        tsum.update(ind, a[ind]);
        auto px = forfeit.upper_bound(ind);
        if(px == forfeit.begin()){
            ll sm = tsum.query(0,ind);
            if(sm < a[ind]){
                forfeit.insert(ind);
                while(true){
                    px = forfeit.upper_bound(ind);
                    if(px == forfeit.end())break;

                    ll j = *px;
                    if(tsum.query(ind,j) < a[j]){
                        break;
                    }
                    else{
                        forfeit.erase(px);
                    }
                }
            }
            else{
                while(true){
                    px = forfeit.upper_bound(ind);
                    if(px == forfeit.end())break;

                    ll j = *px;
                    if(tsum.query(0,j) < a[j]){
                        break;
                    }
                    else{
                        forfeit.erase(px);
                    }
                }
            }
        }
        else{
            px--;
            ll k = *px;
            ll sm = tsum.query(k,ind);
            if(sm < a[ind]){
                forfeit.insert(ind);
                while(true){
                    px = forfeit.upper_bound(ind);
                    if(px == forfeit.end())break;

                    ll j = *px;
                    if(tsum.query(ind,j) < a[j]){
                        break;
                    }
                    else{
                        forfeit.erase(px);
                    }
                }
            }
            else{
                while(true){
                    px = forfeit.upper_bound(ind);
                    if(px == forfeit.end())break;

                    ll j = *px;
                    if(tsum.query(k,j) < a[j]){
                        break;
                    }
                    else{
                        forfeit.erase(px);
                    }
                }
            }
        }
        ans[i] = sz(forfeit)-1;
    }
    reverse(all(ans));
    for(auto i : ans)cout<<i<<" ";
    cout<<endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
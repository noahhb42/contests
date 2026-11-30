#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

struct Tree {
	typedef int T;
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
    ll n;cin>>n;
    vector<ll> a(n);
    for(auto &i : a)cin>>i;
    vector<ll> pref(n,0);
    pref[0] = a[0];
    rep(i,1,n)pref[i] = a[i] + pref[i-1];
    rep(i,0,n){
        if(pref[i] < 0){
            cout<<-1<<"\n";
            return;
        }
    }
    ll ans = 0;

    vector<pll> p;
    rep(i,0,n)p.push_back({pref[i],(ll)i});
    sort(all(p));

    Tree t(n);
    rep(i,0,n){
        auto [val, ind] = p[i];
        ans += ind - t.query(0,ind);
        t.update(ind,1);
    }
    cout << ans << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
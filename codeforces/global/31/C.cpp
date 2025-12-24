#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

vll solve(ll n, ll k){
    if (n == 0) return vll(k, 0);

    ll cnt = (k & 1 ? k : k - 1);
    vll res(cnt, n);
    res.resize(k, 0);
    ll best = cnt * n;

    if ((k & 1) == 0) {
        ll a = n-1, b = n^a;
        if (b <= n && a + b > n) {
            vll cand(cnt - 1, n);
            cand.push_back(a); cand.push_back(b);
            ll ns = (cnt - 1) * n + a + b;
            if (ns > best) {
                res = cand;
                best = ns;
            }
        }
    }

    ll l = 64 - __builtin_clzll(n);
    ll p2 = 1LL << l;
    ll mask = p2 - 1;
    if (mask > n) {
        ll target = n ^ ((k & 1) ? mask : 0LL);
        vector<ll> flips;
        ll t = target;
        for (ll b = 0; t > 0; ++b, t >>= 1) {
            if (t & 1) flips.push_back(b);
        }
        ll m = flips.size();
        if (m <= k) {
            vll cand;
            bool ok = true;
            ll s = 0;
            for (auto b : flips) {
                ll v = mask ^ (1LL << b); 
                if (v > n) { ok = false; break; }
                cand.push_back(v);
                s += v;
            }
            if (ok) {
                ll rem = k - m;
                ll extra = rem & ~1;
                s += extra * n;
                if (s > best) {
                    rep(i, 0, extra) cand.push_back(n);
                    cand.resize(k, 0);
                    res = cand;
                }
            }
        }
    }
    return res;
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t; cin >> t;
    while (t--) {
        ll n, k; cin >> n >> k;
        auto ans = solve(n, k);
        for (ll i = 0; i < ans.size(); ++i) {
            cout << ans[i] << " ";
        }
        cout<<"\n";
    }
}
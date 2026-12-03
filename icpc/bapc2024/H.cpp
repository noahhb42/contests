#include "bits/stdc++.h"
using namespace std;

typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for (int i = (a); i < (n); ++i)

int main() {
    cin.tie(0)->sync_with_stdio(0);

    ll r, c, q;
    if (!(cin >> r >> c >> q)) return 0;

    vector<string> g(r);
    rep(i,0,r) cin >> g[i];

    vvll P(r+1, vll(c+1, 0));
    rep(i,1,r+1) {
        ll rowsum = 0;
        rep(j,1,c+1) {
            rowsum += (g[i-1][j-1] == '#');
            P[i][j] = P[i-1][j] + rowsum;
        }
    }

    auto rectSum = [&](ll i1, ll j1, ll i2, ll j2) -> ll {
        return P[i2][j2] - P[i1-1][j2] - P[i2][j1-1] + P[i1-1][j1-1];
    };

    vector<pair<ll,ll>> queries(q);
    rep(i,0,q) cin >> queries[i].first >> queries[i].second;

    unordered_map<ll,ll> memo;

    auto pack = [](ll h, ll w){
        return (h << 32) ^ w;
    };

    for (auto [h,w] : queries) {
        ll key = pack(h,w);
        if (memo.count(key)) continue;

        ll cnt = 0;
        if (h <= r && w <= c) {
            for (ll i1 = 1, i2 = h; i2 <= r; ++i1, ++i2) {
                for (ll j1 = 1, j2 = w; j2 <= c; ++j1, ++j2) {
                    if (rectSum(i1, j1, i2, j2)==0)++cnt;
                }
            }
        }
        memo[key] = cnt;
    }

    for (auto [h,w] : queries) {
        cout << memo[pack(h,w)] << '\n';
    }
}

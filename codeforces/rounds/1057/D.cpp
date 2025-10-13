#include "bits/stdc++.h"
using namespace std;
using ll = long long;

void solve(){
    int n; cin >> n;
    vector<ll> a(n+1);
    for (int i=1;i<=n;i++) cin >> a[i];

    auto idx = [&](int i){ return (i-1)%n + 1; };

    vector<ll> c2(n+1), c3(n+1);
    for (int i=1;i<=n;i++) {
        c2[i] = llabs(a[i] - a[idx(i+1)]);
        c3[i] = max({a[i], a[idx(i+1)], a[idx(i+2)]}) - min({a[i], a[idx(i+1)], a[idx(i+2)]});
    }

    auto solve_path = [&](int L, int R)->ll {
        if (L > R) return 0;
        vector<ll> dp(R+4, 4e18);
        dp[R+1] = 0;
        for (int i=R; i>=L; --i) {
            ll best = 4e18;
            if (i+1 <= R) best = min(best, c2[i] + dp[i+2]);
            if (i+2 <= R) best = min(best, c3[i] + dp[i+3]);
            dp[i] = best;
        }
        return dp[L];
    };

    ll ans = solve_path(1, n);
    ans = min(ans, c2[n] + solve_path(2, n-1));
    if (n >= 3) {
        ans = min(ans, c3[n]   + solve_path(3, n-1));
        ans = min(ans, c3[n-1] + solve_path(2, n-2));
    }

    cout << ans << "\n";
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}

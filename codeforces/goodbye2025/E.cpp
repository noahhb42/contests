#include "bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

ll query(int l, int r) {
    cout << "? " << l << " " << r << endl;
    ll ret; cin>>ret;
    return ret;
}

void answer(ll val) {
    cout << "! " << val << endl;
}

bool hasInternalDivisible(ll n, ll dVal) {
    ll lo = 1, hi = n - 1;
    while (lo <= hi) {
        ll mid = (lo + hi) / 2;
        ll pref = query(1, mid);
        if (pref % dVal == 0) return true;

        if (pref % dVal < dVal / 2) lo = mid + 1;
        else hi = mid - 1;
    }
    return false;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while (t--) {
        int n;
        cin >> n;

        ll total = query(1, n);
        ll XX = total, L = -1;
        while(XX){L++;XX>>=1;}

        ll low = 0, high = L, k = 0;
        while (low <= high) {
            int mid = (low + high) / 2;
            ll dVal = 1LL << mid;

            if (hasInternalDivisible(n, dVal)) {
                k = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        ll mx = 1LL << k;
        answer(mx);
    }
    return 0;
}
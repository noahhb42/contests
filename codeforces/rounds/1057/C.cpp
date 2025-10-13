#include"bits/stdc++.h"
using namespace std;
using ll = long long;

void solve(){
    ll n;cin>>n;
    vector<ll> a(n);
    for(auto&x:a)cin>>x;
    sort(a.begin(),a.end());

    ll sumPairs=0, pairsCnt=0;
    vector<ll> singles;

    for(int i=0 ; i<n ;){
        int j=i;
        while(j<n && a[j]==a[i])++j;
        ll cnt = j-i;
        ll takePairs = (cnt/2)*2;
        if(takePairs){
            pairsCnt += takePairs/2;
            sumPairs += takePairs*a[i];
        }
        if(cnt%2==1)singles.push_back(a[i]);
        i = j;
    }

    ll ans = 0;
    if(pairsCnt == 0){
        cout << 0 << "\n";
        return;
    }
    if(pairsCnt >= 2)ans = max(ans, sumPairs);

    if (pairsCnt >= 1) {
        if (!singles.empty()) {
            auto it = upper_bound(singles.begin(), singles.end(), sumPairs - 1);
            if (it != singles.begin()) { --it; ans = max(ans, sumPairs + *it); }
        }
        for (int k = (int)singles.size() - 1; k >= 1; --k) {
            if (singles[k] - singles[k - 1] < sumPairs) {
                ans = max(ans, sumPairs + singles[k] + singles[k - 1]);
                break; 
            }
        }
    }

    cout << ans << "\n";
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}

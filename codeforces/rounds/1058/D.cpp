#include "bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for (ll i = a; i < n; ++i)

ll ask(multiset<ll>& a){
    cout << "? " << a.size();
    for (ll x : a) cout << " " << x;
    cout << endl;
    ll ans; cin >> ans;
    return ans;
}

void solve(){
    ll n;cin>>n;
    ll N = 2*n;
    multiset<ll> s1, s2;
    vll ans(N+1,0);
    rep(i,1,N+1){
        s1.insert(i);
        ll v = ask(s1);
        if(v > 0){
            auto it = s1.find(i);
            s1.erase(it);
            ans[i] = v;
            s2.insert(i);
        }
    }
    for(auto i : s1){
        s2.insert(i);
        ll v = ask(s2);
        ans[i] = v;
        auto it = s2.find(i);
        s2.erase(it);
    }
    cout<<"! ";
    rep(i,1,N+1){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t; cin >> t;
    while (t--) solve();
}

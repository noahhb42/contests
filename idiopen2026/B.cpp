#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i=a;i<n;++i)

ll inv(ll a, ll b){return 1<a ? b - inv(b%a,a)*b/a : 1;}
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    ll n;cin>>n;
    string s;cin>>s;
    vll pref(n+1,0);
    rep(i,0,n){
        pref[i+1]=pref[i]+(s[i]=='(' ? 1 : -1);
    }
    vll nextSmaller(n+1,n+1);
    stack<ll> st;
    rep(i,0,n+1){
        while(!st.empty() && pref[i]<pref[st.top()]){
            nextSmaller[st.top()]=i;
            st.pop();
        }
        st.push(i);
    }
    vvll pos(2*n+1);
    rep(i,0,n+1){
        pos[pref[i]+n].push_back(i);
    }
    ll ans = 0;
    rep(i,0,n+1){
        auto &v = pos[pref[i]+n];
        auto it1 = upper_bound(v.begin(),v.end(),i);
        auto it2 = lower_bound(v.begin(),v.end(),nextSmaller[i]);
        ans += it2-it1;
    }
    cout << ans << endl;
}

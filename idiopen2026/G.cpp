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
    int n;cin>>n;
    stack<ll> st;
    multiset<ll> m;
    rep(i,0,n){
        ll x;cin>>x;
        st.push(x);
        m.insert(x);
    }
    ll sm = 0;
    int M;cin>>M;
    rep(i,0,M){
        char c;cin>>c;
        if(c=='-'){
            ll u = st.top();st.pop();
            auto it = m.find(u);
            m.erase(it);
        }
        else{
            ll x;cin>>x;
            st.push(x);
            m.insert(x);
        }
        sm += *m.rbegin();
    }
    cout << sm << endl;
}
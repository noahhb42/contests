#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

const int mxn = 2e5+1;
const ll mod = 1e9+7;
ll fac[mxn];

void precomp(){
    fac[0] = 1;
    rep(i,1,mxn){
        fac[i] = (fac[i-1]*i)%mod;
    }
}

void c1(vector<ll>& b, ll &ans){
    set<ll> s;
    for(auto &i : b)s.insert(i);

    ll p1 = *s.rbegin();s.erase(p1);
    ll p2 = *s.rbegin();
    ll d1 = 1-sz(b)%2, d2 = -1+sz(b)%2;

    ll cr = 0;s.erase(cr);
    bool first = 1;
    while(!s.empty()){
        ll nw = (first ? p2 : p1) - cr;
        if(s.count(nw)){
            s.erase(nw);
            cr = nw;
            (first ? d1 : d2)++;
            first = !first;
        }
        else{
            return;
        }
    }

    ans = (ans + fac[d1] * fac[d2])%mod;
}

void c2(vector<ll>&b, ll &ans){
    set<ll> s;
    for(auto &i : b)s.insert(i);

    ll p1 = *s.rbegin();s.erase(p1);
    ll p2 = *(++s.rbegin());
    ll d1 = 1-sz(b)%2, d2 = -1+sz(b)%2;

    ll cr = 0;s.erase(cr);
    bool first = 1;
    while(!s.empty()){
        ll nw = (first ? p2 : p1) - cr;
        if(s.count(nw)){
            s.erase(nw);
            cr = nw;
            (first ? d1 : d2)++;
            first = !first;
        }
        else{
            return;
        }
    }

    ans = (ans + fac[d1] * fac[d2])%mod;
}

void solve(){
    ll n;cin>>n;
    vector<ll> b(n);
    for(auto &i : b)cin>>i;
    ll ans = 0;
    if(n==2){
        cout<<2<<endl;
        return;
    }
    c1(b,ans);
    c2(b,ans);
    cout << ans << "\n";
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	precomp();
	ll t;cin>>t;
    while(t--)solve();
}
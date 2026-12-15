#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

set<ll> factor(ll a){
    set<ll> ret;
    for(ll i = 1 ; i*i <= a ; ++i){
        if(a%i == 0){
            ret.insert(i);
            if(i*i != a)ret.insert(a/i);
        }
    }
    return ret;
}

void solve(){
    ll a,b;cin>>a>>b;
    set<ll> s = factor(a), t = factor(b);
    ll mn = LLONG_MAX;
    for(auto i : s){
        if(t.count(i))continue;
        mn = min(mn,i);
    }
    for(auto i : t){
        if(s.count(i))continue;
        mn = min(mn,i);
    }
    if(mn == LLONG_MAX){
        cout<<-1<<endl;
    }
    else{
        cout<<mn<<endl;
    }
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
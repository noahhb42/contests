#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

void solve(){
    ll n;cin>>n;
    ll mx = LLONG_MAX;
    rep(i,0,n){
        ll a;cin>>a;
        if(a%3==2)continue;
        mx = min(mx, a);
    }
    if(mx==LLONG_MAX)cout<<-1<<endl;
    else cout<<mx<<endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

void solve(){
    ll x,y;cin>>x>>y;
    if(x > y || (x==0 && y%2==0)){
        cout<<"NO\n";
        return;
    }
    ll s = x+x+(x+y)%2;
    cout << "YES\n";
    for(ll i = 2 ; i<=x+y ; ++i){
        if(i<=s){
            cout<<i<<" "<<i-1<<"\n";
        }
        else{
            cout<<i<<" 1\n";
        }
    }
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
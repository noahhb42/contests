#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

bool isp(ll n){
    rep(i,2,n){
        if(n%i==0)return 0;
    }
    return 1;
}

void solve(){
    ll n;cin>>n;
    if(n <= 3){
        cout << -1 << "\n";
        return;
    }
    if(isp(n)){
        cout<<n-1<<" " <<n<<" ";
        rep(i,2,n-2)cout<<n-i<<" ";
        cout<<"1 2\n";
        return;
    }
    else{
        rep(i,0,n){
            cout<<n-i<<" ";
        }
        cout<<"\n";
        return;
    }
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
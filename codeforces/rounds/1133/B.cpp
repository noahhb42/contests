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

    cout << "? 1 " << n << endl;
    ll a;cin>>a;
    if(a==n){
        cout << "! NO" << endl;
        return;
    }

    cout << "? " << a+1 << " " << n << endl;
    ll b;cin>>b;
    if(b==0){
        cout<<"! NO" << endl;
        return;
    }

    cout << "! YES" << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
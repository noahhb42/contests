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
    ll a,b;cin>>a>>b;
    if(a==b){
        cout << 0 << endl;
        return;
    }
    if(b < 0){
        cout << b-a << endl;
        return;
    }
    if(b==0){
        cout<<b-a-1<<endl;
        return;
    }
    if(a > 0){
        cout<<b-a<<endl;
        return;
    }
    if(a==0){
        cout<<b-a-1<<endl;
        return;
    }
    cout << max(0LL,max(abs(a),abs(b))-min(abs(a),abs(b))-1) << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
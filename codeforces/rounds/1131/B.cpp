#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

void solve(){
    ll r,s,p;cin>>r>>s>>p;
    if(p >= s && p >= r){
        rep(i,0,r+s+p)cout<<'S';
        cout << endl;
    }
    else if(r >= s && r>=p){
        rep(i,0,r+s+p)cout<<'P';
        cout << endl;
    }
    else{
        rep(i,0,r+s+p)cout<<'R';
        cout << endl;
    }
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
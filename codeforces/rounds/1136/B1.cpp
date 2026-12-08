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
    ll x,y,m;cin>>x>>y>>m;
	string s;cin>>s;
	ll mx = x+y;
	for(auto i : s){
		if(i == '+'){
			if(y>0)y++;
			else{
				if(x > 0){
					x--;
					y++;
				}
			}
		}
		else{
			if(y>1){
				y--;
				x++;
			}
			else if(y>0 && x==0){
				y--;
				x++;
			}
			else{
				if(x>0)x--;
			}
		}
		mx = max(mx,x+y);
	}
	cout << mx << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
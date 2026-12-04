#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

bool pos(vector<array<ll,3>>& v, ll mid, ll k){
	ll ops = 0;
	for(auto &[a,b,c] : v){
		if(a+b+c>=mid)continue;
		if(a==b && b==c && a+b+c<mid)return false;

		if(a>b || a>c || b>c){
			ops += mid-a-b-c;
		}
		else{
			ll rev = min({c-b,c-a,b-a})+1;
			ops += mid-a-b-c+2*rev;
		}
		if(ops > k)return false;
	}
	return true;
}

void solve(){
    ll n,k;cin>>n>>k;
	vector<array<ll,3>> v(n);
	ll mn = LLONG_MAX;
	for(auto &[i,j,x] : v){cin>>i>>j>>x;mn = min(mn,i+j+x);}

	ll l = mn, r = mn+k+1;
	while(r-l>1){
		ll mid = (l+r)/2;
		if(pos(v,mid,k))l = mid;
		else r = mid;
	}
	cout << l << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
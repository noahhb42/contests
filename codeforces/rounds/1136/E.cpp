#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	


	ll t, mx=0;cin>>t;
	vector<array<ll,3>> q(t);
    rep(i,0,t){
		ll n,m;cin>>n>>m;
		q[i]={m,n,i};
		mx=max(m,mx);
	}
	sort(all(q));

	vector<ll> f(mx+1,1);
	for(ll p=2;p*p<=mx;++p){
		for(ll k=p*p;k<=mx;k+=p*p)f[k]=0;
	}
	vector<vector<ll>> dv(mx+1);
	rep(d,1,mx+1){
		if(f[d]){
			for(ll y=d;y<=mx;y+=d){
				dv[y].push_back(d);
			}
		}
	}
	vector<bitset<50001>> s(mx+1);
	bitset<50001> a,c;
	vector<ll> r(t);
	ll j = 0;
	rep(y,1,mx+1){
		c.reset();
		for(auto d : dv[y])c^=s[d];
		c<<=1;
		c[1]=1;
		for(auto d : dv[y])s[d]^=c;
		a^=c;
		while(j<t && q[j][0]==y)r[q[j][2]]=a[q[j][1]],j++;
	}
	for(auto x:r)cout<<x<<"\n";
}
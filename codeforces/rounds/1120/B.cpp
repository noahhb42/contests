#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

void solve(){
    ll n,k;cin>>n>>k;
    if(k<n || k>=n+n){
        cout<<-1<<endl;
        return;
    }
    vector<vector<ll>> ans(n, vector<ll>(n,-1));
    ll m = n;
    ll i = 0;
    ll cr = 1;
    while(k < 2*n-1){
        ans[i][i] = cr;
        cr++;
        i++;
        k--;
        n--;
    }
    rep(j,i,m)ans[i][j]=cr,cr+=1;
    rep(j,i+1,m)ans[j][i]=cr,cr+=1;

    rep(j,0,m)rep(k,0,m)if(ans[j][k]==-1)ans[j][k]=cr,cr+=1;

    rep(j,0,m){
        rep(k,0,m)cout<<ans[j][k]<<" ";
        cout<<"\n";
    }
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
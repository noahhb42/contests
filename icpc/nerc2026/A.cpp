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
    string s,a,b;cin>>s>>a>>b;
    ll p=0,c=0;
    rep(i,0,n){
        if(i)p^=s[i-1]=='S';
        c+=((a[i]-'0')^p)-((b[i]-'0')^p);
    }
    cout<< (c ? "NO\n" : "YES\n");
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}

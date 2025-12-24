#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n,x,y;
    cin >> n >> x>> y;
    string s;cin>>s;
    if(x<0)x=-x;
    if(y<0)y=-y;
    if(x<y)swap(x,y);
    ll c = 0;
    for(auto i : s)if(i=='8')c++;
    c+=n;
    if(x<=n && y+x<=c){
        cout<<"YES\n";
    }
    else{
        cout<<"NO\n";
    }
}


int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
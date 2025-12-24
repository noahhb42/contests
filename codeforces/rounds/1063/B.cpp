#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    vll p(n+1);
    ll pos1 = 1, posn = 1;
    rep(i,1,n+1){
        cin>>p[i];
        if(p[i]<p[pos1])pos1=i;
        if(p[i]>p[posn])posn=i;
    }
    string s;cin>>s;s=" "+s;
    if(s[1]=='1' || s[n]=='1' || s[pos1]=='1' || s[posn]=='1'){
        cout<<"-1\n";
        return;
    }
    cout<<5<<"\n";
    cout<<1<<" "<<pos1<<"\n";
    cout<<1<<" "<<posn<<"\n";
    cout<<pos1<<" "<<n<<"\n";
    cout<<posn<<" "<<n<<"\n";
    cout<<min(pos1,posn)<<" "<<max(pos1,posn)<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
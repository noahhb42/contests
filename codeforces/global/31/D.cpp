#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    vll x(n);
    rep(i,0,n)cin>>x[i];
    if(n==1){cout<<0<<"\n";return;}
    vll d(n-1);
    rep(i,0,n-1)d[i]=x[i+1]-x[i];

    const ll INF = 4e18;

    ll b = 0;
    ll l = 0;

    while(l<n){
        b++;
        ll low=0,high=INF;
        if(l>0)high=min(high,d[l-1]);
        if(l<n-1)high=min(high,d[l]);

        ll s = 1, c = 0;
        ll cur = l;

        while(cur+1<n){
            ll i = cur;
            ll v = cur+1;
            ll l0=low,h0=high;
            ll s0=s,c0=c;

            s=-s;
            c=d[i]-c;

            if(s==1){
                low=max(low,-c);
            }
            else{
                high=min(high,c);
            }

            if(v<n-1){
                ll D=d[v];
                if(s==1){
                    high=min(high,D-c);
                }
                else{
                    low=max(low,c-D);
                }
            }

            if(!(low<high)){
                low=l0; high=h0; s=s0; c=c0;
                break;
            }

            cur=v;
        }

        l=cur+1;
    }

    cout<<n-b<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
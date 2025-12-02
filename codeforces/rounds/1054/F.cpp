#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

bool pos(ll h,ll d,ll m){

    //cout << h << " " << d << " " << m << "\n";

    ll L = (d+m)/(m+1);
    ll nr = ((d-1) % (m+1)) + 1;

    h-= nr*(L*(L+1)/2-1) + (m+1-nr)*(L*(L-1)/2-1);

    //cout << h << " " << L << " " << nr << " " << m << "\n";

    if(h>0)return true;
    return false;

}

void solve(){
    ll h,d;cin>>h>>d;h--;

    ll a=-1, b=d;
    while(b-a>1){
        ll m = (a+b)/2;

        if(pos(h,d,m)){
            b=m;
        }
        else{
            a=m;
        }
    }

    cout<<d+b<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
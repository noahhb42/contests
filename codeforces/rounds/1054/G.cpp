#include"bits/stdc++.h"
using namespace std;
typedef int ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());

void solve(){
    ll n,q;cin>>n>>q;
    vll a(n);rep(i,0,n)cin>>a[i];

    vll b = a;
    sort(b.begin(),b.end());
    b.erase(unique(b.begin(),b.end()),b.end());

    rep(i,0,n){
        a[i] = lower_bound(b.begin(),b.end(),a[i])-b.begin();
    }

    vector<vll> m(b.size(),vll(0));

    rep(i,0,n){
        m[a[i]].push_back(i);
    }


    while(q--){
        ll A=-1,B=-1;
        ll l,r;cin>>l>>r;
        l--;r--;
        ll T = (r-l+1)/3;

        rep(_,0,50){
            ll val = a[(rng() % (r-l+1)) + l];
            if(val==A)continue;
            vll &v = m[val];
            if(upper_bound(v.begin(),v.end(),r)-lower_bound(v.begin(),v.end(),l) > T){
                if(A==-1){
                    A=val;
                }
                else if (val != A){
                    B=val;
                }
            }
            if(B != -1)break;
        }

        if(A>B && B>-1)swap(A,B);

        cout<<(A != -1 ? b[A] : -1);
        if(B != -1 )cout<<" "<<b[B];
        cout<<"\n";

    }
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
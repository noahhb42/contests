#include "bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n,k;cin>>n>>k;
    vector<pll> a(n);
    rep(i,0,n){cin>>a[i][0];a[i][1]=i+1;}
    if(2*k > n){
        cout<<"-1\n";
        return;
    }

    if(k>0){
        sort(a.begin(),a.end());
        cout<<n-k<<"\n";

        rep(i,0,k-1){
            cout<<a[n-i-1][1]<<" "<<a[i][1]<<"\n";
        }

        rep(i,k-1,n-k){
            cout<<a[i+1][1]<<" "<<a[i][1]<<"\n";
        }
    }
    else{
        sort(a.begin(),a.end());
        ll s = 0;
        rep(i,0,n-1){
            s+=a[i][0];
        }
        if(s<a[n-1][0]){
            cout<<"-1\n";
            return;
        }
        cout<<n-1<<"\n";
        bool last = true;
        rep(i,0,n-1){
            if(last && a[i][0]>=a[n-1][0]){
                last = false;
            }

            if(last){
                cout<<a[i][1]<<" "<<a[n-1][1]<<"\n";
                a[n-1][0]-=a[i][0];
            }
            else{
                cout<<a[i][1]<<" "<<a[i+1][1]<<"\n";
            }
        }
    }
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t; cin>>t;
    while(t--) solve();
}
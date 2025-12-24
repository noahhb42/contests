#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n,l,r;cin>>n>>l>>r;
    vll a(n+1,0),s(n+1,0);
    rep(i,1,n+1){
        cin>>a[i];
    }
    sort(a.begin()+1,a.end());
    ll sm = 0;
    rep(i,1,n+1){
        if(a[i]<l){s[i]=1;sm++;}
        else if(a[i]>r){s[i]=-1;sm--;}
    }
    for(ll i = 1, j = n ; j>=1, i<=n ; i++, j--){
        if(s[i]==0 && sm<0){s[i] = 1 ; sm++;}
        if(s[j]==0 && sm>0){s[j] = -1 ; sm--;}
    }

    ll rm = 0;
    rep(i,1,n+1)rm+=s[i]==0;

    ll nr = 0;
    for(ll i = 1 ; i<=n , nr<rm/2 ; i++){
        if(s[i]==0){
            s[i] = 1;
            nr++;
        }
    }
    nr = 0;
    for(ll i = n ; i>0, nr<rm/2 ; --i){
        if(s[i]==0){
            s[i]=-1;
            nr++;
        }
    }

    ll ans1 = 0, ans2 = 0;
    rep(i,1,n+1){
        if(s[i]==1){
            ans1 += l-a[i];
            ans2 += r-a[i];
        }
        if(s[i]==-1){
            ans1 += a[i]-l;
            ans2 += a[i]-r;
        }
    }

    cout << min(ans1, ans2) << "\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
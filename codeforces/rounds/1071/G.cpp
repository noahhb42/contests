#include "bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

ll query(ll i, ll j){
    cout<<"? "<<i<<" "<<j<<endl;
    ll ret;cin>>ret;
    return ret;
}

void solve(){
    ll n;cin>>n;
    vll dist1(n*n+1,-1);
    dist1[1] = 0;
    ll mx = -1;
    rep(i,2,n*n+1){
        ll d = query(1,i);
        dist1[i] = d;
        mx = max(mx, d);
    }
    ll corner = -1;
    rep(i,1,n*n+1){
        if(dist1[i] == mx){
            corner = i;
            break;
        }
    }

    vll dist_corner(n*n+1,-1);
    ll check = -1;
    rep(i,1,n*n+1){
        ll d = query(corner, i);
        dist_corner[i] = d;
        if(d == n-1)check = i;
    }

    vll dist_check(n*n+1,-1);
    mx = -1;
    ll new_corner = -1;
    rep(i,1,n*n+1){
        if(dist_corner[i]==n-1){
            ll d = query(check, i);
            dist_check[i] = d;
            if(d>mx){
                mx = d;
                new_corner = i;
            }
        }
    }

    vll dist_corner2(n*n+1,-1);
    rep(i,1,n*n+1){
        ll d = query(new_corner, i);
        dist_corner2[i] = d;
    }

    vvll ans(n,vll(n,-1));

    rep(cur,1,n*n+1){
        rep(i,0,dist_corner[cur]+1){
            ll j = dist_corner[cur] - i;
            if(j<0 || j>=n || i>=n)continue;
            if(dist_corner2[cur] == abs(i-(n-1)) + abs(j-0)){
                ans[i][j] = cur;
                break;
            }
        }
    }

    cout<<"!"<<endl;
    for(auto row : ans){
        for(auto el : row)cout<<el<<" ";
        cout<<endl;
    }
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t; cin>>t;
    while(t--) solve();
}
#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(ll i=a;i<n;++i)

void rot(vector<pll>&vv, ll m){
    vector<pll> new_vv;
    for(auto [x,y] : vv){
        new_vv.push_back({m-y,x});
    }
    sort(new_vv.begin(),new_vv.end());
    vv = new_vv;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    ll n1;cin>>n1;
    vector<pll>v1x,v1y,v2x,v2y,v1,v2;
    rep(i,0,n1){
        ll x,y;cin>>x>>y;
        v1x.push_back({x,y});
    }
    sort(v1x.begin(),v1x.end());
    ll c = -1; ll prev = -1;
    rep(i,0,n1){
        if(v1x[i][0] != prev){
            prev = v1x[i][0];
            v1x[i][0] = ++c;
        }
        else v1x[i][0] = v1x[i-1][0];
        v1y.push_back({v1x[i][1],v1x[i][0]});
    }
    sort(v1y.begin(),v1y.end());
    c = -1; prev = -1;
    rep(i,0,n1){
        if(v1y[i][0] != prev){
            prev = v1y[i][0];
            v1y[i][0] = ++c;
        }
        else v1y[i][0] = v1y[i-1][0];
        v1.push_back({v1y[i][1], v1y[i][0]});
    }
    ll n2;cin>>n2;
    rep(i,0,n2){
        ll x,y;cin>>x>>y;
        v2x.push_back({x,y});
    }
    sort(v2x.begin(),v2x.end());
    c = -1; prev = -1;
    rep(i,0,n2){
        if(v2x[i][0] != prev){
            prev = v2x[i][0];
            v2x[i][0] = ++c;
        }
        else v2x[i][0] = v2x[i-1][0];
        v2y.push_back({v2x[i][1],v2x[i][0]});
    }
    sort(v2y.begin(),v2y.end());
    c = -1; prev = -1;
    rep(i,0,n2){
        if(v2y[i][0] != prev){
            prev = v2y[i][0];
            v2y[i][0] = ++c;
        }
        else v2y[i][0] = v2y[i-1][0];
        v2.push_back({v2y[i][1], v2y[i][0]});
    }
    sort(v1.begin(),v1.end()); sort(v2.begin(),v2.end());
    ll ye = 0;
    ye |= (v1 == v2);
    rot(v1,c);
    ye |= (v1 == v2);
    rot(v1,c);
    ye |= (v1 == v2);
    rot(v1,c);
    ye |= (v1 == v2);
    cout<<(ye ? "yes" : "no");


}
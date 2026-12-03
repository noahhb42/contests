#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(ll i=a;i<n;++i)

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    ll n,m,x,y;cin>>n>>m>>x>>y;
    vll b;
    vll marked(m,false);
    vector<pair<ll,ll>>a;
    rep(i,0,n){
        ll ai;cin>>ai;
        a.push_back({ai,x});
    }
    rep(i,0,m){
        ll bi;cin>>bi;
        b.push_back(bi);
    }
    sort(b.begin(),b.end()); sort(a.begin(),a.end());
    ll last = n-1;
    for(ll i=m-1;i>=0;--i){
        if(a[last].second == x - y) last--;
        if(last == -1) break;

        if(b[i] <= a[last].first){
            marked[i] = true;
            a[last].second--;
        }
        else continue;
    }
    last = n-1;
    for(ll i=m-1;i>=0;--i){
        if(!marked[i]){
            if(a[last].second == 0) last--;
            if(last == -1) break;

            if(b[i] <= a[last].first){
                marked[i] = true;
                a[last].second--;
            }
            else break;
        }
    }
    ll nok = 0;
    rep(i,0,m) nok |= (marked[i] == false);
    if(nok) cout<<"impossible";
    else{
        ll ans = 0;
        rep(i,0,n) ans += (a[i].second >= x-y);
        cout<<ans;
    }


}
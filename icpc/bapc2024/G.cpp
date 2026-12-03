#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(int i = a ; i<n ; ++i)

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll n;cin>>n;
    ll tot = 0;
    vll cnt(5,0);
    rep(i,0,n){
        ll a,b;char c;
        cin>>a>>c>>b;
        tot+=100*a+b;
        cnt[b%5]++;
    }
    tot-=cnt[1];
    tot-=cnt[2]*2;
    if(cnt[3]<=cnt[4]){
        cnt[4]-=cnt[3];
        tot-=cnt[3]*2;
        tot-=cnt[4]/3*2;
    }
    else{
        cnt[3]-=cnt[4];
        tot-=cnt[4]*2;
        tot-=cnt[3]/2;
    }
    cout<<tot/100<<(tot%100<10 ? ".0" : ".")<<tot%100<<"\n";
}
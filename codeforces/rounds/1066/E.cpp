#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

bool ch(vll& a, ll n, ll k){
    map<ll,ll> cnt;
    for(auto i : a)cnt[i]++;
    for(auto [i,j] : cnt)if(j>k)return false;
    return true;
}

bool ch2(vll& a, ll n, ll k, ll num){
    vll cnt(4*n+1,0);
    vll z;
    for(auto i : a)cnt[i]++;
    for(ll i = 4*n ; i>0 ; i--){
        if(cnt[i] == 0){z.push_back(i);}
        while(cnt[i] > 1 && z.back() <= i + num){
            cnt[i]--;
            cnt[z.back()]++;
            z.pop_back();
        }
        if(cnt[i] > 1){
            cnt[i + num] += cnt[i] - 1;
            cnt[i] = 1;
        }
    }
    for(auto i : cnt){
        if(i > k)return false;
    }
    return true;
}

void solve(){
    ll n,k;cin>>n>>k;
    vll a(n);
    rep(i,0,n)cin>>a[i];
    if(ch(a,n,k)){
        cout<<"0\n";
    }
    else{
        ll l=0, r=2*n;
        while(r-l>1){
            ll m = (l+r)/2;
            if(ch2(a,n,k,m)){
                r = m;
            }
            else l=m;
        }
        cout<<r<<"\n";
    }
}


int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
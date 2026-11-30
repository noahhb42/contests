#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i=a;i<n;++i)

ll inv(ll a, ll b){return 1<a ? b - inv(b%a,a)*b/a : 1;}
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());

const ll INF = (1LL<<62);
ll n,k;
vll p, pref, pref2, dp_prev, dp_cur;

ll cost(ll l, ll r){
    if(l>r)return 0;
    ll sm = pref[r]-pref[l-1];
    ll sq = pref2[r]-pref2[l-1];
    ll len = r-l+1;
    return len*sq-sm*sm;
}

void compute(ll k, ll l, ll r, ll optl, ll optr){
    if(l>r)return;
    ll mid = (l+r)/2;
    pll best = {INF,-1};
    ll start = max(k-1,optl),end=min(mid-1,optr);
    rep(i,start,end+1){
        ll val = dp_prev[i]+cost(i+1,mid);
        if(val<best[0]){
            best={val,i};
        }
    }
    dp_cur[mid]=best[0];
    ll opt=best[1];
    compute(k,l,mid-1,optl,opt);
    compute(k,mid+1,r,opt,optr);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>k;
    p.assign(n+1,0);
    pref.assign(n+1,0);
    pref2.assign(n+1,0);
    rep(i,1,n+1){
        cin>>p[i];
        pref[i]=pref[i-1]+p[i];
        pref2[i]=pref2[i-1]+p[i]*p[i];
    }
    dp_prev.assign(n+1,INF);
    dp_cur.assign(n+1,INF);
    dp_prev[0]=0;
    rep(i,1,k+1){
        fill(dp_cur.begin(),dp_cur.end(),INF);
        compute(i,i,n,i-1,n-1);
        dp_prev.swap(dp_cur);
    }
    cout<<dp_prev[n]<<endl;
}
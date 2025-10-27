#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    vll p(n+1),pos(n+1);
    rep(i,1,n+1){
        cin>>p[i];
        pos[p[i]]=i;
    }

    auto can = [&](int a){
        if(a<3 || a>n)return false;
        ll i = pos[a], j = pos[a-1], k = pos[a-2];
        return (i<j && i<k);
    };
    
    auto apply = [&](int a){
        ll i = pos[a], j = pos[a-1], k = pos[a-2];
        p[i]=a-2;pos[a-2]=i;
        p[j]=a;pos[a]=j;
        p[k]=a-1;pos[a-1]=k;
    };

    priority_queue<ll, vll, greater<ll>> pq;
    vll inq(n+1,0);
    rep(a,3,n+1)if(can(a)){pq.push(a);inq[a]=1;}

    while(!pq.empty()){
        ll a = pq.top();pq.pop();inq[a]=0;
        if(!can(a))continue;
        apply(a);
        for(ll b : {a-2, a-1, a+1, a+2}){
            if(can(b) && b<=n && inq[b]==0){
                pq.push(b);inq[b]=1;
            }
        }
    }

    rep(i,1,n+1){
        cout<<p[i]<<" ";
    }
    cout<<"\n";
}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
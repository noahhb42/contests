#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

void solve(){
    ll n;cin>>n;
    vll p(n+1);
    rep(i,1,n+1)cin>>p[i];
    map<ll,ll> pos;
    rep(i,1,n+1){
        pos[p[i]] = i;
    }

    //fix middle if odd

    ll fix = (n+1)/2;   

    if(n&1){
        ll fix = (n+1)/2;
        while(pos[fix] != fix){
            cout<<"? "<<pos[fix]<<" "<<fix<<endl;
            ll u,v;cin>>u>>v;
            swap(pos[p[u]],pos[p[v]]);
            swap(p[u],p[v]); 
        }
    }

    for(ll i = n/2 ; i>=1 ; --i){
        set<ll> want = {i,n+1-1};
        
        while(!( (pos[i] == i && pos[n+1-i] == n+1-i) )){
            
            if(pos[i] != i){
                cout<<"? "<<pos[i]<<" "<<i<<endl;
                ll u,v;cin>>u>>v;
                swap(pos[p[u]],pos[p[v]]);
                swap(p[u],p[v]);
            }

            if(pos[n+1-i] != n+1-i){
                cout<<"? "<<pos[n+1-i]<<" "<<n+1-i<<endl;
                ll u,v;cin>>u>>v;
                swap(pos[p[u]],pos[p[v]]);
                swap(p[u],p[v]);
            }

        }

    }

    cout<<"!"<<endl;

}

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}
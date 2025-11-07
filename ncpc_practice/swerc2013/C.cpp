#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll n,m;cin>>n>>m;
    struct P{ll f; long double x,y;};
    vector<P> p(n);
    rep(i,0,n)cin>>p[i].f>>p[i].x>>p[i].y;
    
    auto e = [&](ll a, ll b){
        long double z = 5*(p[a].f-p[b].f);
        long double x = p[a].x-p[b].x;
        long double y = p[a].y-p[b].y;
        return sqrtl(x*x+y*y+z*z);
    };

    long double INF = 1e100;
    vector<vector<long double>> d(n,vector<long double>(n,INF));
    vvll nxt(n,vll(n,-1));

    rep(i,0,n){d[i][i]=0;nxt[i][i]=i;}

    rep(i,0,m){
        ll a,b;string t;
        cin>>a>>b>>t;
        if(t=="walking" || t=="stairs"){
            long double w = e(a,b);
            if(w<d[a][b]){d[a][b]=w;nxt[a][b]=b;}
            if(w<d[b][a]){d[b][a]=w;nxt[b][a]=a;}
        }
        else if(t=="lift"){
            long double w = 1;
            if(w<d[a][b]){d[a][b]=w;nxt[a][b]=b;}
            if(w<d[b][a]){d[b][a]=w;nxt[b][a]=a;}
        }
        else if(t=="escalator"){
            long double w1 = 1.0;
            long double w2 = e(a,b)*3;
            if(w1<d[a][b]){d[a][b]=w1;nxt[a][b]=b;}
            if(w2<d[b][a]){d[b][a]=w2;nxt[b][a]=a;}
        }
    }

    rep(k,0,n){
        rep(i,0,n){
            rep(j,0,n){
                long double nd = d[i][k] + d[k][j];
                if(nd<d[i][j]){
                    d[i][j]=nd;
                    nxt[i][j]=nxt[i][k];
                }
            }
        }
    }

    ll q;cin>>q;
    while(q--){
        ll a,b;cin>>a>>b;
        if(nxt[a][b]==-1){
            cout<<a<<" "<<b<<"\n";
            continue;
        }
        vll path;path.push_back(a);
        while(a!=b){
            a=nxt[a][b];path.push_back(a);
        }
        for(auto i : path)cout<<i<<" ";cout<<"\n";
    }
}
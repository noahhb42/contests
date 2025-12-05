#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

int main(){
    vector<string> g;
    string s;
    while(cin>>s){
        g.push_back(s);
    }
    ll n = g.size(), m = g[0].size();

    ll dx[8] = {-1,-1,-1,0,0,1,1,1};
    ll dy[8] = {1,0,-1,1,-1,1,0,-1};

    ll ans = 0;

    bool change = true;

    while(change){
        change = false;
        rep(i,0,n){
            rep(j,0,m){
                ll nr = 0;
                if(g[i][j] != '@')continue;
                rep(k,0,8){
                    ll nx = i + dx[k], ny = j + dy[k];
                    if(nx<0 || nx>=n || ny<0 || ny>=m)continue;
                    if(g[nx][ny]=='@')nr++;
                } 
                if(nr<4){
                    ans++;
                    g[i][j] = '.';
                    change = true;
                }
            }
        }
    }

    cout<<ans<<"\n";
}
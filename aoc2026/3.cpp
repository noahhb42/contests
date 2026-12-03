#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

bool valid(ll x, ll y, ll n, ll m, vector<string>& g){
    return (x>=0 && x<n && y>=0 && y<m && g[x][y]=='#');
}

int main() {
	cin.tie(0)->sync_with_stdio(0);

    //Part 1
    vector<string> g;
    string tmp;
    while(cin>>tmp){
        g.push_back(tmp);
    }
    ll n = sz(g), m = sz(g[0]);
    ll ans = 0;
    rep(i,0,n){
        rep(j,0,m){
            if(g[i][j]=='.')continue;
            rep(k,1,min(n,m)){
                ll ni = i+k, nj = j+k;
                if(ni >= n || nj >= m)continue;
                if(g[i][j]=='#' && g[i][nj]=='#' && g[ni][j]=='#' && g[ni][nj]=='#')ans++;
            }
        }
    }
    cout << ans << endl;

    //Part 2
    ll ans2 = 0;
    rep(i,0,n){
        rep(j,0,m){
            if(g[i][j]=='.')continue;
            rep(k,1,min(n,m)){
                rep(l,0,min(n,m)){
                    auto [x1,y1] = pair<ll,ll>{i,j};
                    auto [x2,y2] = pair<ll,ll>{i+l,j+k};
                    auto [x3,y3] = pair<ll,ll>{i+l+k,j+k-l};
                    auto [x4,y4] = pair<ll,ll>{i+k,j-l};
                    if(valid(x1,y1,n,m,g) && valid(x2,y2,n,m,g) && valid(x3,y3,n,m,g) && valid(x4,y4,n,m,g))ans2++;
                }
            }
        }
    }
    cout << ans2 << endl;
}
#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

int main() {
	cin.tie(0)->sync_with_stdio(0);

    map<ll,set<ll>> g;
    string s;
    while(cin>>s){
        stringstream ss(s);
        ll n;
        ss >> n;
        ll m;char c;
        while(ss >> c >> m){
            g[m].insert(n);
            g[n].insert(m);
        }
    }
    map<ll,set<ll>> gg = g;


    //Part 1
    set<ll> current;
    for(auto[k,v] : g)current.insert(k);

    while(sz(current) > 1){
        vector<ll> rm;
        for(auto i : current){
            if(sz(g[i]) < 4)rm.push_back(i);
        }

        for(auto i : rm)current.erase(i);
        for(auto i : current){
            for(auto j : rm){
                if(g[i].count(j))g[i].erase(j);
            }
            if(sz(g[i]) == 0)g.erase(i);
        }
    }

    cout << *current.begin() << endl;



    //Part 2
    vector<ll> st;
    for(auto[k,v] : gg){
        if(sz(v) == 2)st.push_back(k);
    }

    vector<vector<ll>> grid;
    vector<ll> nodes;
    for(auto [k,v] : gg)nodes.push_back(k);

    for(auto start : st){
        {
            map<ll,set<ll>> G = gg;
            ll nxt = *G[start].begin();
            set<ll> used;
            used.insert(start);
            used.insert(nxt);
            vector<vector<ll>> posgrid(41, vector<ll>(41,-1));
            posgrid[0][0] = start;
            posgrid[0][1] = nxt;
            ll i = 0, j = 2;
            while(posgrid[40][40]==-1){
                for(auto node : nodes){
                    if(used.count(node))continue;
                    if(j == 0){
                        if(G[node].count(posgrid[i-1][j])){
                            posgrid[i][j] = node;
                            used.insert(node);
                            j++;
                            if(j==41)i++,j=0;
                        }
                    }
                    else if(i==0){
                        if(G[node].count(posgrid[i][j-1]) && sz(G[node]) < 4){
                            posgrid[i][j] = node;
                            used.insert(node);
                            j++;
                            if(j==41)i++,j=0;
                        }
                    }
                    else{
                        if(G[node].count(posgrid[i][j-1]) && G[node].count(posgrid[i-1][j])){
                            posgrid[i][j] = node;
                            used.insert(node);
                            j++;
                            if(j==41)i++,j=0;
                        }
                    }
                }
            }

            set<pair<ll,ll>> vals;
            rep(i,0,41){
                rep(j,0,41){
                    if(posgrid[i][j]==1){
                        vals.insert({47-i,30-j});
                    }
                    if(posgrid[i][j]==2){
                        vals.insert({29-i,59-j});
                    }
                    if(posgrid[i][j]==3){
                        vals.insert({56-i,35-j});
                    }
                }
            }

            if(sz(vals) == 1){
                grid = posgrid;
                break;
            }
        }
        {
            map<ll,set<ll>> G = gg;
            ll nxt = *G[start].rbegin();
             set<ll> used;
            used.insert(start);
            used.insert(nxt);
            vector<vector<ll>> posgrid(41, vector<ll>(41,-1));
            posgrid[0][0] = start;
            posgrid[0][1] = nxt;
            ll i = 0, j = 2;
            while(posgrid[40][40]==-1){
                for(auto node : nodes){
                    if(used.count(node))continue;
                    if(j == 0){
                        if(G[node].count(posgrid[i-1][j])){
                            posgrid[i][j] = node;
                            used.insert(node);
                            j++;
                            if(j==41)i++,j=0;
                        }
                    }
                    else if(i==0){
                        if(G[node].count(posgrid[i][j-1]) && sz(G[node]) < 4){
                            posgrid[i][j] = node;
                            used.insert(node);
                            j++;
                            if(j==41)i++,j=0;
                        }
                    }
                    else{
                        if(G[node].count(posgrid[i][j-1]) && G[node].count(posgrid[i-1][j])){
                            posgrid[i][j] = node;
                            used.insert(node);
                            j++;
                            if(j==41)i++,j=0;
                        }
                    }
                }
            }

            set<pair<ll,ll>> vals;
            rep(i,0,41){
                rep(j,0,41){
                    if(posgrid[i][j]==1){
                        vals.insert({47-i,30-j});
                    }
                    if(posgrid[i][j]==2){
                        vals.insert({29-i,59-j});
                    }
                    if(posgrid[i][j]==3){
                        vals.insert({56-i,35-j});
                    }
                }
            }

            if(sz(vals) == 1){
                grid = posgrid;
                break;
            }
        }
    }

    ll di,dj;
    rep(i,0,41){
        rep(j,0,41){
            if(grid[i][j] == 1){
                di = 47-i;
                dj = 30-j;
            }
        }
    }

    ll ai, aj;
    rep(i,0,41){
        rep(j,0,41){
            if(grid[i][j] == 2026){
                ai = i + di;
                aj = j + dj;
            }
        }
    }
    cout<<ai<<","<<aj<<endl;
}
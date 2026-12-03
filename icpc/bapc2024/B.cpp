#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(int i = a ; i<n ; ++i)

int main() {
    cin.tie(0)->sync_with_stdio(0);

    ll n,k;cin>>n>>k;

    vector<array<ll,4>> to(n+1);
    rep(i,1,n+1){
        rep(d,0,4)cin>>to[i][d];
    }

    if(n == 1){cout<<0<<'\n';return 0;}

    auto leftOf = [](int d){return (d + 3)&3;};
    auto rightOf = [](int d){return (d + 1)&3;};
    auto oppOf = [](int d){return (d ^ 2);};

    ll NO = -1;
    vector<array<ll,4>> arrive_dir(n+1);
    rep(i,1,n+1){
        rep(d,0,4){
            ll v = to[i][d];
            if(v == 0){arrive_dir[i][d]=NO;continue;}
            ll back = NO;
            rep(t,0,4)if(to[v][t] == i){back = t;break;}
            arrive_dir[i][d]=(back == NO ? NO : oppOf(back));
        }
    }

    ll BL_OFF = 0, BL_L = 1, BL_R = 2, INF = 4e18;

    vector<vector<vvll>> dist(n+1, vector<vvll>(4, vvll(3, vll(k+1, INF))));
    deque<tuple<ll,ll,ll,ll>> q;

    rep(d,0,4){
        ll v = to[1][d];
        if(v == 0)continue;
        ll h_at_v = arrive_dir[1][d];
        if(h_at_v == NO)continue;
        if(dist[v][h_at_v][BL_OFF][0] == INF){
            dist[v][h_at_v][BL_OFF][0] = 1;
            q.emplace_back(v, h_at_v, BL_OFF, 0);
        }
    }

    ll best = INF;

    while (!q.empty()) {
        auto [u, h, blink, a] = q.front(); q.pop_front();
        ll dcur = dist[u][h][blink][a];
        if(u == n){best = min(best, dcur);continue;}

        ll options[3] = {h, leftOf(h), rightOf(h)};
        rep(idx,0,3){
            ll nd = options[idx];
            ll v = to[u][nd];
            if(v == 0)continue;

            ll need = (idx == 0 ? BL_OFF : (idx == 1 ? BL_L : BL_R));
            ll na = a + ((need != BL_OFF && blink != need) ? 1 : 0);
            if(na > k)continue;

            ll h_at_v = arrive_dir[u][nd];
            if(h_at_v == NO)continue;

            ll &cell = dist[v][h_at_v][need][na];
            if (cell > dcur + 1) {
                cell = dcur + 1;
                q.emplace_back(v, h_at_v, need, na);
            }
        }
    }

    if(best == INF)cout<<"impossible\n";
    else cout<<best<<'\n';
}

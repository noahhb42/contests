#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

ll convert(ll a){
    ll ret = 0;
    while(a){
        ret += (a%10)*(a%10);
        a /= 10;
    }
    return ret;
}

void solve(){
    ll n;cin>>n;
    ll x = 0;
    vector<ll> y(8,0);
    set<ll> s = {1,4,16,37,58,89,145,42,20};
    rep(i,0,n){
        ll a;cin>>a;
        ll nr = 0;
        while(s.count(a) == 0){
            a = convert(a);
            nr++;
        }
        if(a == 1)x++;
        else{
            if(a==4){
                y[nr%8]++;
            }
            else if(a==16){
                y[(nr+7)%8]++;
            }
            else if(a==37){
                y[(nr+6)%8]++;
            }
            else if(a==58){
                y[(nr+5)%8]++;
            }
            else if(a==89){
                y[(nr+4)%8]++;
            }
            else if(a==145){
                y[(nr+3)%8]++;
            }
            else if(a==42){
                y[(nr+2)%8]++;
            }
            else if(a==20){
                y[(nr+1)%8]++;
            }
        }
    }
    ll ans = x*(x-1)/2;
    for(auto i :y)ans += i*(i-1)/2;
    cout << ans << endl;
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

const ll mxn = 2e5+1;
ll lp[mxn];
vector<ll> ps(0);

void precomp(){
	for(ll i = 2 ; i<mxn ; ++i){
		if(lp[i])continue;
		lp[i]=i;
		ps.push_back(i);
		for(ll j = i*i ; j<mxn ; j+=i){
			if(lp[j]==0)lp[j] = i;
		}
	}
}

ll gcd(ll a, ll b){
    if(b==0)return a;
    return gcd(b,a%b);
}

void solve(){
    ll a,b;cin>>a>>b;
    if(a == b){
        cout << 0 << endl;
        return;
    }
    if(gcd(a,b)==1){
        cout << 1 << endl << b-a << endl;
        return;
    }
    ll p1 = (ll)1e5+3, p2 = (ll)1e5+19;
    if(b > (ll)1e5+19){
        if(gcd(b,p1) == 1){
            cout << 2 << endl << p1-a << " " << b-p1 << endl;
        }
        else{
            cout << 2 << endl << p2-a << " " << b-p2 << endl;
        }
        return;
    }
    if(b-a < 500){
        for(ll i = a+1 ; i<b ; ++i){
            if(gcd(a,i)==1 && gcd(i,b) == 1){
                cout << 2 << endl << i-a << " " << b-i << endl;
                return;
            }
        }
        for(ll i = a+1 ; i<b ; ++i){
            for(ll j = i+1 ; j<b ; ++j){
                if(gcd(a,i) == 1 && gcd(i,j)==1 && gcd(j,b)==1){
                    cout << 3 << endl;
                    cout << i-a << " " << j-i << " " <<b-j << endl;
                    return;
                }
            }
        }
    }
    else{
        ll p = *(--lower_bound(all(ps),b));
        cout << 2 << endl << p-a << " " << b-p << endl;
    }
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	precomp();
	ll t;cin>>t;
    while(t--)solve();
}
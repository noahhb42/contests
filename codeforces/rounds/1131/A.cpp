#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

void solve(){
    ll n,m;cin>>n>>m;
    string a,b;cin>>a>>b;
    multiset<char> ms;
    for(auto c: a){
        ms.insert(c);
    }
    for(auto c : b){
        if(ms.count(c)){
            auto p = ms.find(c);
            ms.erase(p);
        }
        else{
            cout << "no\n";
            return;
        }
    }

    if(ms.count('s') && ms.count('i') && ms.count('x') && sz(ms)==3){
        cout<<"yes\n";
    }
    else{
        cout<<"no\n";
    }
}

int main() {
	cin.tie(0)->sync_with_stdio(0);
	cin.exceptions(cin.failbit);
	
	ll t;cin>>t;
    while(t--)solve();
}
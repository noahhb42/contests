#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef array<ll,2> pll;

bool check(char c){
    return (c=='A' || c=='E' || c=='I' || c=='O' || c=='U');
}

void solve(){
    string s;cin>>s;
    ll l = 0, r = sz(s)-1, f=0;
    string ans;
    while(l<=r){
        char e = f ? s[l] : s[r], b = f ? s[r] : s[l];
        if(!check(e)){
            ans.push_back(e);
            if(f)l++;
            else r--;
        }
        else if(check(b)){
            ans.push_back(b);
            if(f)r--;
            else l++;
            f=1-f;
        }
        else{
            cout<<-1<<endl;
            return;
        }
    }
    reverse(all(ans));
    cout<<ans<<endl;
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    ll t;cin>>t;
    while(t--)solve();
}

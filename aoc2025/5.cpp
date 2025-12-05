#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef array<ll,2> pll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

bool intersect(pll a, pll b){
    return (a[0]>=b[0] && a[0]<=b[1]) || (b[0]>= a[0] && b[0]<=a[1]);
}

pll unite(pll a, pll b){
    return {min(a[0], b[0]), max(a[1], b[1])};
}

int main(){
    bool ranges = true;
    string s;char c;ll r1,r2;
    vector<pll> rngs;
    vector<ll> qs;
    while(getline(cin,s)){
        if(s.size() == 0)ranges = false;
        else if(ranges){
            stringstream ss(s);
            ss >> r1 >> c >> r2;
            rngs.push_back({r1,r2});
        }
        else{
            qs.push_back(stoll(s));
        }
    }

    set<array<ll,2>> st;

    for(auto rng : rngs){
        pll cur = rng;
        bool change = true;
        while(change){
            change = false;
            for(auto i : st){
                if(intersect(cur,i)){
                    cur = unite(cur,i);
                    change=true;
                    st.erase(i);
                    break;
                }
            }
        }
        st.insert(cur);
    }

    ll ans = 0;

    for(auto i : st){
        ans += i[1]-i[0]+1;
    }

    cout<<ans<<"\n";

}
#include"bits/stdc++.h"
using namespace std;

#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

const ll lim = 10000;

void solve(){
    vector<ll> sq(lim+1,0);
    rep(i,1,lim+1)sq[i]=(ll)sqrtl(i);

    vector<ll> lp(lim+1,0);
    rep(i,2,lim+1)if(!lp[i]){lp[i]=i;for(ll j=(ll)i*i;j<=lim;j+=i)if(!lp[j])lp[j]=i;}

    // sf[i] = squarefree part of i
    vector<ll> sf(lim+1,1);
    rep(i,2,lim+1){ll p=lp[i],q=sf[i/p];sf[i]=q%p?q*p:q/p;}

    vector<ll> r(lim+1),ans(lim+1,0);
    rep(i,1,lim+1){
        ans[i]=ans[i-1];
        if(i==sq[i]*sq[i])ans[i]+=1;   // (i,i,i)
        ans[i]+=3*sq[i-1];             // two i's, third is a square < i
        r[1]=sf[i]; // r[j] = squarefree part of i*j
        ll c=0;
        rep(j,1,i){
            if(j>1){ll p=lp[j],q=r[j/p];r[j]=q%p?q*p:q/p;}
            c+=sq[(i-1)/r[j]];         // k<i with i*j*k square
        }
        ans[i]+=3*c;                   // one i, ordered (j,k) < i
    }

    for(auto i : ans)cout<<i<<",";
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    cin.exceptions(cin.failbit);
    ll t=1;
    while(t--)solve();
}
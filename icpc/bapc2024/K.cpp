#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(ll i=a;i<n;++i)
#define mod 1000000007

ll inv(ll a, ll b){return 1<a ? b - inv(b%a,a)*b/a : 1;}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    const ll p = 31;
    const ll p2 = 37;
    const ll M = 6007;
    vll ppow(M,1),pinv(M,1), ppow2(M,1),pinv2(M,1);
    rep(i,1,M) {ppow[i] = (ppow[i-1]*p)%mod; ppow2[i] = (ppow2[i-1]*p2)%mod;}
    pinv[1] = inv(p,mod); pinv2[1] = inv(p2,mod);
    rep(i,2,M){ pinv[i] = (pinv[i-1] * pinv[1])%mod; pinv2[i] = (pinv2[i-1] * pinv2[1])%mod;}

    string s;cin>>s;
    ll n = s.size();
    vll hsh(n+1,0),hsh2(n+1,0);
    rep(i,1,n+1) hsh[i] = ((s[i-1] - 'a')*ppow[i-1] + hsh[i-1])%mod;
    rep(i,1,n+1) hsh2[i] = ((s[i-1] - 'a')*ppow2[i-1] + hsh2[i-1])%mod;
    ll ans = 3*n;
    for(ll k=1;k<=n;++k){
        set<tll>okay,okay2;
        for(ll i=1;i<=n-k+1;++i){
            ll val = (mod + hsh[i+k-1] - hsh[i-1])%mod;
            val = (val*pinv[i-1])%mod;
            ll val2 = (mod + hsh2[i+k-1] - hsh2[i-1])%mod;
            val2 = (val2*pinv2[i-1])%mod;
            ll cnt = 1; ll cnt2 = 1;
            auto it = okay.upper_bound({val,-1,1});
            if(it == okay.end()) okay.insert({val,i,1});
            else if((*it)[0] != val) okay.insert({val,i,1});
            else if(i > (*it)[1] + k - 1){
                auto ugh = *it;
                okay.erase(it); okay.insert({val,i,ugh[2] + 1});
                cnt = ugh[2] + 1;
            }
            else if(i <= (*it)[1] + k){cnt = (*it)[2];}
            auto it2 = okay2.upper_bound({val2,-1,1});
            if(it2 == okay2.end()) okay2.insert({val2,i,1});
            else if((*it2)[0] != val2) okay2.insert({val2,i,1});
            else if(i > (*it2)[1] + k - 1){
                auto ugh2 = *it2;
                okay2.erase(it2); okay2.insert({val2,i,ugh2[2] + 1});
                cnt2 = ugh2[2] + 1;
            }
            else if(i <= (*it2)[1] + k){cnt2 = (*it2)[2];}
            ll cnt3 = min(cnt,cnt2);
            ans = min(ans, k + n - cnt3*(k-1));
        }
    }
    cout<<ans;


}

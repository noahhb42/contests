#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(ll i=a;i<n;++i)
#define mod 21092013
 
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
 
    ll tt;cin>>tt;
    rep(z,0,tt){
        string s,t;cin>>s>>t;
        ll szs = s.size(); ll szt = t.size();
        string place;
        rep(i,0,szs){
            if(place.size() && s[i] == 'U') place.pop_back();
            if(s[i] == 'L') place.push_back('0');
            if(s[i] == 'R') place.push_back('1');
        }
        ll szp = place.size(); reverse(place.begin(),place.end());
        vll nextL(szt,-1),nextR(szt,-1);
        stack<ll>sL,sR;
        rep(i,0,szt){
            if(t[i] == 'R'){
                while(!sR.empty()){
                    nextR[sR.top()] = i;
                    sR.pop();
                }
            }
            if(t[i] == 'L'){
                while(!sL.empty()){
                    nextL[sL.top()] = i;
                    sL.pop();
                }
            }
            sR.push(i); sL.push(i);
        }
        vll dp(szt,0);
        for(ll i=szt-1;i>=0;i--){
            if(t[i] == 'R' || t[i] == 'L'){
                ll p1 = (nextL[i] == -1 ? 0 : dp[nextL[i]]);
                ll p2 = (nextR[i] == -1 ? 0 : dp[nextR[i]]);
                dp[i] = (p1 + p2 + 1)%mod;
            }
        }
        ll cU = 0; ll ans = 1;
        rep(i,0,szt) if(t[i] == 'L') {ans += dp[i]; ans %= mod; break;}
        rep(i,0,szt) if(t[i] == 'R') {ans += dp[i]; ans %= mod; break;}
        rep(i,0,szt){
            if(t[i] == 'U'){
                cU++;
                if(cU > szp) break;
 
                if(place[cU-1] == '0') ans += (nextR[i] == -1 ? 1 : dp[nextR[i]] + 1);
                if(place[cU-1] == '1') ans += (nextL[i] == -1 ? 1 : dp[nextL[i]] + 1);
 
                ans %= mod;
            }
        }
        cout<<"Case "<<z+1<<": "<<ans<<"\n";
    }
 
}
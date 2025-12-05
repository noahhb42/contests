#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

int main(){
    string s;
    ll sm = 0;
    while(cin>>s){
        ll n = (ll)s.size();
        vector<vll> dp(13,vll(n,0));
        dp[1][n-1] = s[n-1]-'0';
        for(ll i = n-2 ; i>=0 ; --i){
            dp[1][i] = max(dp[1][i],max((ll)(s[i]-'0'),dp[1][i+1]));
        }
        
        for(ll len = 2 ; len<=12 ; ++len){
            for(ll i = n-len ; i>=0 ; --i ){
                dp[len][i] = max((ll)pow(10,len-1)*(ll)(s[i]-'0') + dp[len-1][i+1], dp[len][i+1]);
            }
        }
        
        sm+=dp[12][0];
    }
    cout<<sm<<"\n";
}
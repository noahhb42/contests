#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(int i = a ; i<n ; ++i)

int main(){
    //cin.tie(0)->sync_with_stdio(0);

    ll n = 51;
    set<ll> s;
    rep(a,1,n){
        s.insert(a);
        rep(b,1,n){
            if(s.find(b)!=s.end())continue;
            s.insert(b);
            rep(c,1,n){
                if(s.find(c)!=s.end())continue;
                if(a*b*c>500)continue;
                s.insert(c);
                cout<<a<<" "<<b<<" "<<c<<endl;
                rep(d,1,n){
                    if(s.find(d)!=s.end())continue;
                    s.insert(d);
                    rep(e,1,n){
                        if(s.find(e)!=s.end())continue;
                        s.insert(e);
                        rep(f,1,n){
                            if(s.find(f)!=s.end())continue;
                            if(a*b*c>500 || d*e*f>500)continue;
                            s.insert(f);
                            rep(g,1,n){
                                if(s.find(g)!=s.end())continue;
                                if(a*b*c>500 || d*e*f>500 || a*d*g>500 || c*e*g>500)continue;
                                s.insert(g);
                                rep(h,1,n){
                                    if(s.find(h)!=s.end())continue;
                                    if(a*b*c>500 || d*e*f>500 || a*d*g>500 || b*e*h>500 || c*e*g>500)continue;
                                    s.insert(h);
                                    rep(i,1,n){
                                        if(s.find(i)!=s.end())continue;
                                        if(a*b*c>500 || d*e*f>500 || g*h*i>500 || a*d*g>500 || b*e*h>500 || c*f*i>500 || a*e*i>500 || c*e*g>500)continue;
                                        ll p = a*b*c;
                                        if(d*e*f==p && g*h*i==p && a*d*g==p && b*e*h==p && c*f*i==p && a*e*i==p && c*e*g==p){
                                            cout<<a<<" "<<b<<" "<<c<<endl<<d<<" "<<e<<" "<<f<<endl<<g<<" "<<h<<" "<<i<<endl<<endl;
                                            return 0;
                                        }
                                    }
                                    s.erase(h);
                                }
                                s.erase(g);
                            }
                            s.erase(f);
                        }
                        s.erase(e);
                    }
                    s.erase(d);
                }
                s.erase(c);
            }
            s.erase(b);
        }
        s.erase(a);
    }

}
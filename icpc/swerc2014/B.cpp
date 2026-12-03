#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
typedef array<ll,3> tll;
typedef array<ll,4> qll;
#define rep(i,a,n) for(int i = a ; i<n ; ++i)

struct DSU{
    vll p,r;
    DSU(int n = 0): p(n), r(n,0) {iota(p.begin(), p.end(), 0);}
    ll find(ll a){return p[a]==a ? a : p[a]=find(p[a]);}
    void Union(ll a, ll b){
        a = find(a); b = find(b);
        if(a==b)return;
        if(r[a]<r[b])swap(a,b);
        p[b]=a;if(r[a]==r[b])r[a]++;
    }
};

struct Rect{
    ll x,y,w,h;
    ll xL(){return x;}
    ll xR(){return x+w;}
    ll yB(){return y;}
    ll yT(){return y+h;}
    ll area(){return w*h;}
};

int main(){
    cin.tie(0)->sync_with_stdio(0);
    ll n;cin>>n;
    vector<Rect> R(n);
    rep(i,0,n)cin>>R[i].x>>R[i].y>>R[i].w>>R[i].h;

    unordered_map<ll, vll> leftAt, rightAt, bottomAt, topAt;
    rep(i,0,n){
        leftAt[R[i].xL()].push_back(i);
        rightAt[R[i].xR()].push_back(i);
        bottomAt[R[i].yB()].push_back(i);
        topAt[R[i].yT()].push_back(i);
    }

    DSU dsu(n);

    auto touch = [&](ll a1, ll a2, ll b1, ll b2){
        return max(a1,b1)<=min(a2,b2);
    };

    auto pY = [&](vll& A, vll& B){
        auto byY = [&](ll i, ll j){
            if(R[i].yB() != R[j].yB())return R[i].yB() < R[j].yB();
            else return R[i].yT() < R[j].yT();
        };
        sort(A.begin(), A.end(), byY);
        sort(B.begin(), B.end(), byY);
        ll i = 0, j = 0;
        while(i<A.size() && j<B.size()){
            ll aL = R[A[i]].yB(), aR = R[A[i]].yT();
            ll bL = R[B[j]].yB(), bR = R[B[j]].yT();
            if(aR < bL)i++;
            else if(bR < aL)j++;
            else{
                if(touch(aL,aR,bL,bR))dsu.Union(A[i],B[j]);
                if(aR<bR)i++;
                else if(bR<aR)j++;
                else{i++;j++;}
            }
        }
    };

    auto pX = [&](vll& A, vll& B){
        auto byX = [&](ll i, ll j){
            if(R[i].xL() != R[j].xL())return R[i].xL() < R[j].xL();
            else return R[i].xR() < R[j].xR();
        };
        sort(A.begin(), A.end(), byX);
        sort(B.begin(), B.end(), byX);
        ll i = 0, j = 0;
        while(i<A.size() && j<B.size()){
            ll aL = R[A[i]].xL(), aR = R[A[i]].xR();
            ll bL = R[B[j]].xL(), bR = R[B[j]].xR();
            if(aR < bL)i++;
            else if(bR < aL)j++;
            else{
                if(touch(aL,aR,bL,bR))dsu.Union(A[i],B[j]);
                if(aR<bR)i++;
                else if(bR<aR)j++;
                else{i++;j++;}
            }
        }
    };

    for(auto& kv: rightAt){
        ll x = kv.first;
        auto it = leftAt.find(x);
        if(it==leftAt.end())continue;
        vll& A = kv.second;
        vll& B = it->second;
        pY(A,B);
    }

    for(auto& kv: topAt){
        ll y = kv.first;
        auto it = bottomAt.find(y);
        if(it==bottomAt.end())continue;
        vll& A = kv.second;
        vll& B = it->second;
        pX(A, B);
    }

    unordered_map<ll, ll> comp;
    ll best = 0;
    rep(i,0,n){
        ll r = dsu.find(i);
        comp[r]+=R[i].area();
        best=max(best,comp[r]);
    }
    cout<<best<<'\n';
}
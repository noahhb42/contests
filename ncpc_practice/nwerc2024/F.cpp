    #include"bits/stdc++.h"
    using namespace std;
    typedef long long ll;
    typedef vector<ll> vll;
    typedef vector<vll> vvll;
    typedef array<ll,2> pll;
    typedef array<ll,3> tll;
    typedef array<ll,4> qll;
    #define rep(i,a,n) for(int i = a ; i<n ; ++i)

    ll find(vll& parent, ll a){
        if(a==parent[a])return a;
        return parent[a]=find(parent, parent[a]);
    }

    void Union(vll& parent, ll a, ll b){
        ll pa = find(parent, a);
        ll pb = find(parent, b);
        parent[pa] = pb;
    }

    int main(){
        cin.tie(0)->sync_with_stdio(0);
        ll n,q;cin>>n>>q;
        vll cap(n);
        vll vol(n, 0);
        vll parent(n+1);
        vll next (n,-1);
        rep(i,0,n){
            cin>>cap[i];
            parent[i]=i;
        }
        parent[n] = n;
        stack<ll> s;
        rep(i,0,n){
            while(s.size()){
                if(cap[s.top()]<cap[i]){
                    next[s.top()]=i;
                    s.pop();
                }
                else break;
            }
            s.push(i);
        }
        while(s.size()){
            next[s.top()]=n;
            s.pop();
        }

        rep(i,0,q){
            char c;cin>>c;
            if(c=='+'){
                ll a,b;cin>>a>>b;a--;
                ll p = find(parent, a);
                while(vol[p]+b>cap[p] && p!=n){
                    ll diff = cap[p]-vol[p];
                    b -= diff;
                    vol[p] = cap[p];
                    Union(parent,p,next[p]);
                    p = parent[next[p]];
                }
                if(p==n)continue;
                vol[p]+=b;
            }
            else{
                ll a;cin>>a;a--;
                cout<<vol[a]<<"\n";
            }
        }
    }
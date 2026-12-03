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
    ll n;cin>>n;
    cout << "? " << n << " " << 1 << endl;
    ll c;cin>>c;
    if(c==n){
        cout<<"! "<<n<<" "<<1<<endl;
        return 0;
    }
    cout<<"? "<<n-c<<" 1"<<endl;
    ll r;cin>>r;
    cout<<"! "<<c<<" "<<r<<endl;
}
#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef array<ll,2> pll;
#define rep(i,a,n) for(ll i = a ; i<n ; ++i)

int main(){
    cin.tie(0)->sync_with_stdio(0);
    
    deque<unordered_map<string,ll>> last7;
    unordered_map<string,ll> total;

    auto add_day = [&](unordered_map<string,ll>& day){
        for(auto [k,v] : day)total[k]+=v;
        last7.push_back({});
        last7.back().swap(day);

        if(last7.size() > 7){
            for(auto [k,v] : last7.front()){
                auto it = total.find(k);
                if(it != total.end()){
                    it->second -= v;
                    if(it->second == 0)total.erase(it);
                }
            }
            last7.pop_front();
        }

    };

    string line;
    bool inText = false;
    unordered_map<string,ll> today;

    auto handle_top = [&](ll nr){
        vector<pair<string,ll>> v;
        for(auto [k,val] : total){
            if(val>0)v.push_back({k,val});
        }
        sort(v.begin(),v.end(),[](auto &a, auto &b){
            if (a.second != b.second)return a.second > b.second;
            return a.first < b.first;
        });
        cout<<"<top "<<nr<<">\n";
        if(!v.empty()){
            ll threshold = v.size() >= nr ? v[nr-1].second : v.back().second;
            for(auto [k,val] : v){
                if(val < threshold)break;
                cout<<k<<" "<<val<<"\n";
            }
        }
        cout<<"</top>\n";
    };

    while(getline(cin,line)){
        if(line=="<text>"){
            inText = true;
            today.clear();
        }
        else if(line=="</text>"){
            inText = false;
            add_day(today);
            today.clear();
        }
        else if(!inText){
            if(line.find("<top")!=string::npos){
                ll nr = 0;
                for(char c : line){
                    if(isdigit(c)){nr=10*nr+c-'0';}
                }
                handle_top(nr);
            }
        }
        else{
            string w;
            ll n = line.size();
            rep(i,0,n+1){
                if(i<n && line[i]>='a' && line[i]<='z'){
                    w.push_back(line[i]);
                }
                else{
                    if(!w.empty()){
                        if(w.size() >= 4)++today[w];
                        w.clear();
                    }
                }
            }
        }
    }
}
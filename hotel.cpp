#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    ll x,y,k,m;
    cin>>x>>y>>k>>m;
    queue<pair<ll,pair<ll,ll>>> q;
    ll ans = INT_MAX;
    q.push({0,{0,0}});

    map<pair<ll,ll>,ll> mp;
    mp[{0,0}]++;
    while(q.size()>0){
        auto top= q.front();
        q.pop();
        auto store  =  top.second;
        ans= min(ans,abs(m-(store.first+store.second)));
        ll x1 = store.first;
        ll y1 = store.second;
        if(top.first + 1 <=k){
            if(mp.find({x,y1})==mp.end()){
                mp[{x,y1}]++;
                q.push({top.first + 1,{x,y1}});
            }
            if(mp.find({x1,y})==mp.end()){
                mp[{x1,y}]++;
                q.push({top.first + 1,{x1,y}});
            }
            if(mp.find({x1,0})==mp.end()){
                mp[{x1,0}]++;
                q.push({top.first + 1,{x1,0}});
            }
            if(mp.find({0,y1})==mp.end()){
                mp[{0,y1}]++;
                q.push({top.first + 1,{0,y1}});
            }
            ll x2 = min(x,x1+y1);
            ll y2 = y1-(x2-x1);
            if(mp.find({x2,y2})==mp.end()){
                mp[{x2,y2}]++;
                q.push({top.first + 1,{x2,y2}});
            }
            y2 = min(y,y1+x1);
            x2 = x1 - (y2-y1);
            if(mp.find({x2,y2})==mp.end()){
                mp[{x2,y2}]++;
                q.push({top.first + 1,{x2,y2}});
            }
        }
    }
    cout<<ans;


    return 0;
}

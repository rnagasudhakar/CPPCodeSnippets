#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <set>
#include <cstring>
#include <iomanip>
#include <map>
#include <queue>

using namespace std;
#define ll long long

ll dp[300001][2];

void getMaxiumumFuel(vector<vector<ll>>&graph, vector<ll>&fuel, ll sou, ll parent){

    for(auto it:graph[sou]){
        if(it!=parent){
            
        }
    }
}

void solve() {
    ll x;
    cin>>x;
    vector<ll>fuel(x+1);
    for(int i=1;i<=x;i++){
        cin>>fuel[i];
    }
    vector<vector<ll>>graph(x+1);
    for(int i=0;i<x-1;i++){
        ll sou,des;
        cin>>sou>>des;
        graph[sou].push_back(des);
        graph[des].push_back(sou);
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
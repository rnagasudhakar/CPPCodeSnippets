#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <deque>
#include <queue>
#include <stack>
#include <bitset>
#include <numeric>
#include <functional>
#include <cassert>
#include <limits>
#include <string>
#include <queue>


using namespace std;
#define ll long long

void solve(){
    string s;
    cin>>s;
    int y;
    cin>>y;
    stack<char> store;
    for(int i=0;i<s.length();i++){
        if(store.size()==0){
            store.push(s[i]);
        }
        else{
            while(store.size()>0){
                if(s[i]!='0'){
                    int count = 0;
                while(store.size()>0 && store.top()=='0'){
                    count++;
                    store.pop();
                }
                int value = store.top();
                if(count>0 && value>s[i] && y>count){
                    store.pop();
                    y-=count+1;
                }
                else{
                    while(count>0){
                        store.push('0');
                        count--;
                }
                }
                    if(store.size()>0 && store.top()>s[i] && y>0){
                        store.pop();
                        y--;
                    }
                    else{
                        break;
                    }
                }
                else{
                    if(store.size()==1){
                        break;
                    }
                    if(store.top()>s[i] && y>0){
                        store.pop();
                        y--;
                    }
                    else{
                        break;
                    }
                }
            }
            store.push(s[i]);
        }
    }
    while(y>0){
        store.pop();
        y--;
    }
    string res;
while (!store.empty()) {
    res.push_back(store.top());
    store.pop();
}
reverse(res.begin(), res.end());
    cout<<res<<endl;
}


int main(){
    ll t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
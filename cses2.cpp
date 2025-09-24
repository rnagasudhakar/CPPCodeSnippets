#include<bits/stdc++.h>
using namespace std;
#define ll long long

void dfs(vector<vector<int>>&graph, int sou, int par, vector<int>&visited,stack<int>&st, int &ans,map<int,int>&mp){
    st.push(sou);
    visited[sou]=1;
    for(auto it:graph[sou]){
        if(!visited[it]){
            dfs(graph,it,sou,visited,st,ans,mp);
        }
        else{
            if(it!=par){
                stack<int>temp=st;
                int len=0;
                while(temp.size() > 0){
                    int top = temp.top();
                    mp[top]++;
                    len++;
                    temp.pop();
                    if(top==it) break;
                }
                cout<<len<<" ";
                ans=min(ans,len);
            }
        }
    }
    st.pop();
}

int main(){
    int x,y;
    cin>>x>>y;
    vector<vector<int>>graph(x);
    for(int i=0;i<y;i++){
        int sou,des;
        cin>>sou>>des;
        sou--;
        des--;
        graph[sou].push_back(des);
        graph[des].push_back(sou);
    }
    int ans = 1e8;
    vector<int>visited(x,0);
    for(int i=0;i<x;i++){
        if(!visited[i]){
            map<int,int>mp;
            stack<int>st;
            dfs(graph,i,-1,visited,st,ans,mp);
        }
    }
    cout<<ans;

    return 0;
}
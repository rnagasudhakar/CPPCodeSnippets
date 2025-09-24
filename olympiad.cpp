#include<bits/stdc++.h>
using namespace std;

int dfs(vector<vector<int>>&graph, vector<int>&cost, int sou, int par){
	int val = cost[sou];
	for(auto it:graph[sou]){
		if(it!=par){
			val = val + dfs(graph,cost,it,sou);
		}
	}
	int temp = val%12;
	return temp!=0 ? 12-temp : 0;
}

int main(){
	int x;
	cin>>x;
	vector<int>cost(x);
	for(int i=0;i<x;i++){
		cin>>cost[i];
	}
	vector<vector<int>>graph(x);
	for(int i=0;i<x-1;i++){
		int sou,des;
		cin>>sou>>des;
		sou--;
		des--;
		graph[sou].push_back(des);
		graph[des].push_back(sou);
	}
	int ans=0;
	for(int i=0;i<x;i++){
		int res = dfs(graph,cost,i,-1);
		if(res==11 || res==0){
			ans++;
		}
	}
	cout<<ans;
}
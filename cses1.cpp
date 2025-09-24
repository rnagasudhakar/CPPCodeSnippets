#include<bits/stdc++.h>
using namespace std;
#define ll long long

int countWays(vector<vector<int>>&graph, int sou,vector<int>&dp,vector<int>&visited){
	int count=0;
	visited[sou]=1;
	for(auto it:graph[sou]){
		if(visited[it]==0){
			// cout<<it<<" ";
			count = count + 1 + countWays(graph,it,dp,visited);
		}
	}
	dp[sou]=count;
	return dp[sou];
}

int main(){
	int x;
	cin>>x;
	vector<int>v(x);
	for(int i=0;i<x-1;i++){
		cin>>v[i];
	}
	vector<int>dp(x,0);
	vector<int>visited(x,0);
	vector<vector<int>> graph(x);
	for(int i=0;i<x-1;i++){
		graph[v[i]-1].push_back(i+1);
	}
	countWays(graph,0,dp,visited);
	for(auto i:dp){
		cout<<i<<" ";
	}


	return 0;
}
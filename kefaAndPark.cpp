#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll dp[300001];

void dfs(vector<vector<pair<ll,ll>>>&graph, vector<ll>&fuels, ll sou, ll par){
	dp[sou]=fuels[sou];
	for(auto it:graph[sou]){
		if(it.first!=par){
			dfs(graph,fuels,it.first,sou);
			dp[sou] = max(dp[sou], fuels[sou]+dp[it.first]-it.second);
		}
	}
}


int main(){
	ll x;
	cin>>x;
	vector<ll>fuels(x);
	for(int i=0;i<x;i++){
		cin>>fuels[i];
	}
	vector<vector<pair<ll,ll>>>graph(x);
	for(int i=0;i<x-1;i++){
		int sou,des,cost;
		cin>>sou>>des>>cost;
		sou--;
		des--;
		graph[sou].push_back({des,cost});
		graph[des].push_back({sou,cost});
	}
	memset(dp,0,sizeof(dp));
	dfs(graph,fuels,0,-1);
	ll ans=0;
	for(int i=0;i<x;i++){
		ans=max(ans,dp[i]);
	}
	cout<<ans<<endl;
	return 0;
}
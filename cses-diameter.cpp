#include<bits/stdc++.h>
using namespace std;
#define ll long long

void findLargestNode(int sou, int par, vector<vector<int>>&graph, vector<int>&dist){
	dist[sou]=dist[par]+1;
	for(auto it:graph[sou]){
		if(it!=par){
			findLargestNode(it,sou,graph,dist);
		}
	}
}

int main(){
	int x;
	cin>>x;
	vector<vector<int>>graph(x);
	for(int i=0;i<x-1;i++){
		int sou,des;
		cin>>sou>>des;
		sou--;
		des--;
		graph[sou].push_back(des);
		graph[des].push_back(sou);
	}
	vector<int>dist(x);
	dist[0]=-1;
	findLargestNode(0,0,graph,dist);
	int largestNode=0;
	int currdist=0;
	for(int i=0;i<x;i++){
		if(dist[i]>currdist){
			largestNode=i;
			currdist=dist[i];
		}
	}
	vector<int>dist2(x);
	dist2[largestNode]=-1;
	findLargestNode(largestNode,largestNode,graph,dist2);
	int ans=0;
	for(auto i:dist2){
		ans=max(ans,i);
	}
	cout<<ans;
	return 0;
}
#include<bits/stdc++.h>
using namespace std;
#define ll long long

bool findPath(vector<vector<int>> &graph, vector<int> &visited, int sou, int des, vector<int> &path){
	visited[sou]=1;
	path.push_back(sou);
	if(sou == des){
		return true;
	}
	for(auto it:graph[sou]){
		if(!visited[it]){
			if(findPath(graph,visited,it,des,path)){
				return true;
			}
		}
	}
	path.pop_back();
	return false;
}

int main(){

	int nodes;
	cin>>nodes;
	vector<int> par(nodes);
	for(int i=0;i<nodes;i++){
		cin>>par[i];
	}
	int k;
	cin>>k;
	vector<int> friends(k);
	for(int i=0;i<k;i++){
		cin>>friends[i];
	}
	int start;
	cin>>start;
	int end;
	cin>>end;

	vector<vector<int>> graph(nodes);
	for(int i=0;i<par.size();i++){
		if(par[i]!=-1){
			graph[i].push_back(par[i]);
			graph[par[i]].push_back(i);
		}
	}
	vector<int> path;
	vector<int> visited(nodes,0);
	findPath(graph,visited,start,end,path);
	
	int ans =path.size()-1;
	queue<int> q;
	


	return 0;
}
#include<bits/stdc++.h>
using namespace std;

int find(int node){
	if(parent[node]==node){
		return node;
	}
	return parent[node] = find(parent[node]);
}

void Union(int a, int b, vector<int>&parent, vector<int>&rank){
	int a_parent = find(a);
	int b_parent = find(b);

	if(a_parent == b_parent){
		return ;
	}
	if(rank[a_parent] > rank[b_parent]){
		parent[b_parent] = a_parent;
	}
	else if(rank[b_parent] > rank[a_parent]){
		parent[a_parent] = b_parent;
	}
	else{
		parent[b_parent] = a_parent;
		rank[a_parent]
	}
}

int main(){
	int nodes;
	cin>>nodes;
	int edges;
	cin>>edges;
	vector<vector<int>>graph(nodes);
	for(int i=0;i<edges;i++){
		int sou,des;
		cin>>sou>>des;
		graph[sou].push_back(des);
		graph[des].push_back(sou);
	}

	vector<int>parent(nodes);
	vector<int>rank(nodes,1);
	for(int i=0;i<nodes;i++){
		parent[i]=i;
	}



	return 0;
}
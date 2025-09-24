#include<bits/stdc++.h>
using namespace std;
#define ll long long

// toplogical sorting algorithm



int main(){
	int nodes,edges;
	cin>>nodes>>edges;
	vector<vector<int>>graph(nodes);
	for(int i=0;i<edges;i++){
		int sou,des;
		cin>>sou>>des;
		graph[sou].push_back(des);
	}
	vector<int>indeg(nodes,0);
	for(int i=0;i<nodes;i++){
		for(auto it:adj[nodes]){
			indeg[it]++;
		}
	}
	queue<int>q;
	for(auto it:indeg){
		if(it==0){
			q.push(it);
		}
	}

	vector<int>topoSort;

	while(q.size()>0){
		int top=q.top();
		q.pop();
		topoSort.push_back(top);
		for(auto it:graph[top]){
			indeg[it]--;
			if(indeg[it]==0){
				q.push(it);
			}
		}
	}

	for(auto it:topoSort){
		cout<<it<<" ";
	}
	cout<<endl;	

	return 0;
}
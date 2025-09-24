#include<bits/stdc++.h>
using namespace std;
#define ll long long

void fn(){
	int n;
	cin>>n;
	vector<int> cost(n);
	for(int i=0;i<n;i++){
		cin>>cost[i];
	}
	vector<vector<pair<int,int>>> graph(n);
	for(int i=0;i<n;i++){
		for(int j=i+1;j<n;j++){
			int weight = abs(j-i)*max(cost[i],cost[j]);
			graph[i].push_back({j,weight});
			graph[j].push_back({i,weight});
		}
	}

	priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
	pq.push({0,0});
	vector<int> visited(n,0);
	vector<int> dist(n,1e9);
	dist[0]=0;
	while(pq.size()>0){
		auto pair = pq.top();
		pq.pop();
		int c = pair.first;
		int sou = pair.second;
		visited[sou]=1;
		if(sou==n-1){
			cout<<dist[n-1]<<endl;
			return ;
		}
		for(auto it:graph[sou]){
			if(visited[it.first]==0){
				if(dist[it.first]>c+it.second){
					dist[it.first]=c+it.second;
					pq.push({c+it.second,it.first});
				}
			}
		}
	}
}

int main(){
	int x;
	cin>>x;
	while(x--){
		fn();
	}
	return 0;
}
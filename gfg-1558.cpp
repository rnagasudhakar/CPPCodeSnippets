#include<bits/stdc++.h>
using namespace std;
#define ll long long

	int minTime(int n, int m, vector<vector<int>>& edges) {
        
        vector<vector<int>> graph(n+1);
        for(int i=0;i<m;i++){
        	int sou = edges[i][0];
        	int des = edges[i][1];
        	graph[sou].push_back(des);
        	graph[des].push_back(sou);
        }

        queue<pair<int,int> q;

        vector<int> dist(n+1,INT_MAX);

        q.push({1,2});

        while(q.size()>0){
        	auto pair = q.front();
        	int parent = pair.first;
        	int prev = pair.second;
        	for(auto it:graph[parent]){
        		if(it%2 !=0 && parent %2 !=0 && prev%2 !=0){
        			if(it > parent > prev){
        				continue;
        			}
        		}
        		if(dist[it]> dist[parent] + 1){
        			dist[it] = dist[parent] + 1;
        			q.push({it,parent});
        		}
        	}

        }

        if(dist[n]==INT_MAX){
        	return -1;
        }
        else{
        	return dist[n];
        }

    }

int main(){

	int nodes,edges;
	cin>>nodes>>edges;
	vector<vector<int>> edge;
	for(int i=0;i<edges;i++){
		int sou,des;
		cin>>sou>>des;
		edge.push_back({sou,des});
	}

	return 0;
}
#include<bits/stdc++.h>
using namespace std;
#define ll long long

struct DisjointSet{
	vector<int>par;
	vector<int>rank;
	int components;
	DisjointSet(int n){
		par.resize(n);
		rank.resize(n,0);
		for(int i=0;i<n;i++){
			par[i]=i;
		}
		components=n;
	}

	int findParent(int u){
		if(u==par[u]){
			return u;
		}
		return par[u] = findParent(par[u]);
	}

	void merge(int u, int v){
		int parU = findParent(u);
		int parV = findParent(v);
		if(parU == parV) return ;
		components--;
		if(rank[parU] > rank[parV]){
			par[parV] = parU;
		}
		else if(rank[parV] < rank[parU]){
			par[parU] = parV;
		}
		else{
			par[parV] = parU;
			rank[parU]++;
		}
	}
};

int main(){
	int n;
	cin>>n;
	int mask = 1<<n;

	for(int i=0;i<n;i++){

		

	}
	
	

	return 0;
}
#include<bits/stdc++.h>
using namespace std;
#define ll long long

class DisJointSet{
public:
	int n;
	vector<int>parent;
	vector<int>rank;
	DisJointSet(int nodes){
		n=nodes;
		parent.resize(n);
		rank.resize(n,0);
		for(int i=0;i<n;i++){
			parent[i]=i;
		}
	}
	int findParent(int u){
		if(parent[u]==u){
			return u;
		}
		return parent[u] = findParent(parent[u]);
	}

	void merge(int u, int v){
		int parU = findParent(u);
		int parV = findParent(v);
		if(parU==parV){
			return ;
		}
		if(rank[parU]<rank[parV]){
			parent[parU]= parV;
		}
		else if(rank[parV]<rank[parU]){
			parent[parV]=parU;
		}
		else{
			parent[parV]=parU;
			rank[parU]++;
		}
	}

};


int main(){
	ll t;
	cin>>t;
	while(t--){
		ll x,y,z;
		cin>>x>>y>>z;
		vector<pair<int,int>>edges1;
		for(int i=0;i<y;i++){
			int sou,des;
			cin>>sou>>des;
			sou--;
			des--;
			edges1.push_back({sou,des});
		}
		DisJointSet disjointSet(x);
		DisJointSet disjointSet2(x);
		for(int i=0;i<z;i++){
			int sou,des;
			cin>>sou>>des;
			sou--;
			des--;
			disjointSet.merge(sou,des);
		}
		int ans=0;
		for(int i=0;i<y;i++){
			int sou,des;
			sou=edges1[i].first;
			des=edges1[i].second;
			if(disjointSet.findParent(sou)==disjointSet.findParent(des)){
				disjointSet2.merge(sou,des);
				continue;
			}
			else{
				ans++;
			}
		}
		set<ll>s1,s2;
		for(int i=0;i<x;i++){
			int parU = disjointSet.findParent(i);
			int parV = disjointSet2.findParent(i);
			s1.insert(parU);
			s2.insert(parV);
		}
		cout<<ans+s2.size()-s1.size()<<endl;
	}
	return 0;
}
#include<bits/stdc++.h>
using namespace std;
#define ll long long

class SegmentTree{
	public:
		vector<int>segTree;
		vector<int>lazyTree;
		SegmentTree(int nodes){
			segTree.resize(4*nodes,0);
			lazyTree.resize(4*nodes,0);
		}


		void build(int ind, int left, int right, vector<int>&values){
			if(left==right){
				segTree[ind]=values[left];
				return ;
			}
			int mid = left+(right-left)/2;
			build(2*ind +1, left,mid,values);
			build(2*ind +2, mid+1,right,values);
			segTree[ind]=segTree[2*ind +1] + segTree[2*ind +2];
		}

		void propagate(int ind, int val, int start, int end){
			segTree[ind] += (end-start+1)*val;
			if(start!=end){
				lazyTree[2*ind +1]=val;
				lazyTree[2*ind +2]=val;
			}

		}

		void update(int ind, int left, int right,int l, int r, int val){

			if(lazyTree[ind]!=0){
				propagate(ind,lazyTree[ind],left,right);
				lazyTree[ind]=0;
			}
			if(left>r || right<l){
				return 0;
			}

			if(left>=l && right<=r){
				segTree[ind]+=val;
				lazyTree[ind]+=val;
				return ;
			}
			update(2*ind +1, left, mid, l,r,val);
			update(2*ind +2,mid+1,right,l,r,val);
			segTree[ind] = segTree[2*ind +1] + segTree[2*ind +2];
		}

		


};



ll isPrime[1e6];

void euler(vector<vector<int>>&graph, vector<int>&val,int sou, int par, int& timer, vector<int>&startTime, vector<int>&endTime, vector<int>&visitedTime, vector<int>&values ){
	timer+=1;
	startTime[sou]=timer;
	if(!isPrime[sou]){
		visitedTime.push_back(startTime[sou]);
		values.push_back(val[sou]);
	}
	for(auto it:graph[sou]){
		if(it!=par){
			euler(graph,val,it,sou,timer,startTime,endTime,visitedTime,values);
		}
	}
	endTime[sou]=timer;
}




int main(){
	ll x;
	cin>>x;
	vector<vector<int>>graph(x);
	for(int i=0;i<x-1;i++){
		ll sou,des;
		cin>>sou>>des;
		sou--;
		des--;
		graph[sou].push_back(des);
		graph[des].push_back(sou);
	}
	vector<int>val(x);
	for(int i=0;i<x;i++){
		cin>>val[i];
	}
	vector<int>startTime(x);
	vector<int>endTime(x);
	vector<int>visitedTime;
	vector<int>values;
	int timer=0;
	memset(isPrime,1,sizeof(isPrime));
	isPrime[0]=0;
	isPrime[1]=0;
	for(int i=2;i<=1e6;i++){
		if(isPrime[i]){
			for(int j=i;j<=1e6;j+=i){
				isPrime[j]=0;
			}
		}
	}
	return 0;
}
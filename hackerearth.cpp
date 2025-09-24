#include<bits/stdc++.h>
using namespace std;
#define ll long long
long getX(vector<int> intial_players,vector<int> new_players, int rank){
	long long int ans = 0;
	sort(intial_players.begin(),intial_players.end());
	reverse(intial_players.begin(),intial_players.end());
	priority_queue<int,vector<int>,greater<int>>pq;
	for(int i=0;i<rank;i++){
		pq.push(intial_players[i]);
	}
	ans+=pq.top();
	for(int i=0;i<new_players.size();i++){
		if(new_players[i] < pq.top()){
			ans+=pq.top();
		}
		else{
			pq.pop();
			pq.push(new_players[i]);
			ans+=pq.top();
		}
	}
	return ans;
}
int main(){
	int x;
	cin>>x;
	vector<int>v(x);
	for(int i=0;i<x;i++){
		cin>>v[i];
	}
	int y;
	cin>>y;
	vector<int>store(y);
	for(int i=0;i<y;i++){
		cin>>store[i];
	}
	int rank;
	cin>>rank;
	cout<<getX(v,store,rank);
	return 0;
}
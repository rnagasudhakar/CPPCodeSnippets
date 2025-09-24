#include<bits/stdc++.h>
using namespace std;
#define ll long long

int adjacentSum(vector<int> & v, int n , int curr,vector<int>&dp){
	if(curr==n){
		return 0;
	}
	if(dp[curr]!=-1){
		return dp[curr];
	}
	return max(v[curr] + adjacentSum(v,n,curr+2,dp),adjacentSum(v,n,curr+1,dp));
}

int main(){
	int x;
	cin>>x;
	vector<int> v(x);
	vector<int> dp(x,-1);
	for(int i=0;i<x;i++){
		cin>>v[i];
	}
	cout<<adjacentSum(v,x,0,dp);
	return 0;
}
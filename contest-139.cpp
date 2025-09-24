#include<bits/stdc++.h>
using namespace std;
#define ll long long

int lcs(vector<int>&arr, int curr, int wt, vector<vector<int>> &dp){
	if(curr==arr.size()){
		return 0;
	}

	if(dp[curr][wt]!=INT_MIN){
		return dp[curr][wt];
	}

	int pick =0;
	int notpick = 0;
	if(arr[curr]>=wt){
		pick = 1 + lcs(arr,curr+1,arr[curr],dp);
	}
	notpick = lcs(arr,curr+1,wt,dp);
	return dp[curr][wt] = max(pick,notpick);
}

int main(){
	int x;
	cin>>x;
	vector<int> arr(x);
	for(int i=0;i<x;i++){
		cin>>arr[i];
	}
	int maxElement =0;
	int minElement = 0;
	for(auto i:arr){
		maxElement=max(maxElement,i);
		minElement=min(minElement,i);
	}
	vector<vector<int>> dp(x,vector<int>(maxElement+1,INT_MIN));
	cout<<lcs(arr,0,minElement,dp);

	return 0;
}
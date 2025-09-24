#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll findWays(vector<int>&nums, int curr,vector<ll>&dp){
	if(curr==nums.size()){
		return 0;
	}
	if(dp[curr]!=-1){
		return dp[curr];
	}
	ll ans=0;
	for(int i=curr;i<nums.size();i++){
		for(int j=i+1;j<nums.size();j++){
			if(nums[j]%nums[i] ==0){
				ans=ans+ 1 + findWays(nums,curr+1,dp);
			}
		}
	}
	return dp[curr]=ans;
}


int main(){
	int x;
	cin>>x;
	vector<int>nums;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			nums.push_back(i);
			if(i*i!=x){
				nums.push_back(x/i);
			}
		}
	}
	vector<ll>dp(x+1,-1);
	cout<<findWays(nums,0,dp);
	return 0;
}
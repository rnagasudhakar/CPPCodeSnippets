#include<bits/stdc++.h>
using namespace std;
#define ll long long

int getMaximumValue(vector<int>& rewards, int n, int curr,vector<int>& dp){
        if(curr >=n){
            return 0;
        }
        if(curr<0){
        	return 0;
        }
        if(dp[curr+1]!=-1){
        	return dp[curr];
        }
        int taken = 0;
        int notTaken = 0;
        cout<<rewards[curr]<<" "<<dp[curr]<<" ";
        if(rewards[curr] > dp[curr]){
            taken = rewards[curr] + getMaximumValue(rewards,n,curr+1,dp);
        }
        notTaken = getMaximumValue(rewards,n,curr+1,dp);
        // cout<<taken<<" "<<notTaken<<endl;
        return dp[curr+1] = max(taken,notTaken);
    }

    int maxTotalReward(vector<int>& rewardValues) {
    	sort(rewardValues.begin(),rewardValues.end());
    	vector<int> dp(rewardValues.size()+1,-1);
    	dp[0]=0;
        int z= getMaximumValue(rewardValues,rewardValues.size(),0,dp);
        for(auto i:dp){
    		cout<<i<<" ";
    	}
    	return z;
    }

int main(){
	int x;
	cin>>x;
	vector<int>v(x);
	for(int i=0;i<x;i++){
		cin>>v[i];
	}
	cout<<maxTotalReward(v);
	return 0;
}
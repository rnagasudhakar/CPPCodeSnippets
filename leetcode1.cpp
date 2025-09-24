#include<bits/stdc++.h>
using namespace std;
#define ll long long
 int minOperations(vector<int>& nums) {
        int count = 0;
        int ans=0;
        for(int i=0;i<nums.size();i++){
        	if(count%2==0){
        		if(nums[i]==0){
        			ans++;
        			count++;
        		}
        	}
        	else{
        		if(nums[i]==1){
        			ans++;
        			count++;
        		}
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
	cout<<minOperations(v);

	return 0;
}
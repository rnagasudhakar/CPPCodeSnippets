#include<bits/stdc++.h>
using namespace std;
#define ll long long

void findMinimumDifference(vector<int>& cookies, vector<int>& count, int currCookie, int &res,int k){
	if(currCookie == cookies.size()){
		int maxCookie = INT_MIN;
		for(auto i:count){
			maxCookie=max(maxCookie,i);	
		}
		res=min(res,maxCookie);
		return ;
	}

	for(int i=0;i<k;i++){
		count[i]+=cookies[currCookie];
		findMinimumDifference(cookies,count,currCookie+1,res,k);
		count[i]-=cookies[currCookie];
	}

}

int main(){
	
	int x,y;
	cin>>x>>y;
	vector<int>v(x);
	for(int i=0;i<x;i++){
		cin>>v[i];
	}

	vector<int>count(y,0);
	int res = INT_MAX;
	findMinimumDifference(v,count,0,res,y);
	cout<<res;

	return 0;
}
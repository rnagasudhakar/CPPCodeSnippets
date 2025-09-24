#include<bits/stdc++.h>
using namespace std;
#define ll long long

bool isPossible(vector<ll>&v, ll k, ll target){
	ll currSum = 0;
	for(int i=0;i<v.size();i++){
		currSum+=v[i];
		if(v[i]>target){
			return false;
		}
		if(currSum>target){
			currSum=v[i];
			k--;
		}
	}
	if(currSum>0){
		k--;
	}
	return k>=0 ? true : false;
}

int main(){
	
	int x,y;
	cin>>x>>y;
	vector<ll>v(x);
	for(int i=0;i<x;i++){
		cin>>v[i];
	}

	ll l = 0;
	ll r = 1e16;
	ll ans = r;
	while(l<=r){
		ll mid = l + (r-l)/2;
		if(isPossible(v,y,mid)){
			ans=min(ans,mid);
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
	cout<<ans;

	return 0;
}
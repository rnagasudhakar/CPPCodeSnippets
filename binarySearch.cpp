#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	int x;
	cin>>x;
	vector<int>v(x);
	for(int i=0;i<x;i++){
		cin>>v[i];
	}
	int ele;
	cin>>ele;
	int low =0, high=x-1;

	int flg=0;
	while(low<=high){
		int mid = low+ (high-low)/2;
		if(v[mid]==ele){
			flg=1;
			break;
		}
		else if(v[mid]>ele){
			high=mid-1;
		}
		else{
			low=mid+1;
		}
	}
	if(flg==1){
		cout<<"Element is found";
	}
	else{
		cout<<"Element is not found";
	}

	return 0;
}
#include<bits/stdc++.h>
using namespace std;
#define ll long long

void build(vector<pair<ll,int>>&seg, vector<int>&nums, int index, int left, int right){
	if(left==right){
		seg[index] = {nums[left],0};
		return;
	}
	int mid = left + (right-left)/2;
	build(seg,nums,2*index +1,left,mid);
	build(seg,nums,2*index +2,mid+1,right);
	if(seg[2*index +1].second %2==0){
		ll val = seg[2*index +1].first | seg[2*index +2].first;
		seg[index] = {val,seg[2*index +1].second +1};
	}
	else{
		ll val = seg[2*index +1].first ^ seg[2*index +2].first;
		seg[index] = {val,seg[2*index +1].second +1};
	}
}

void update(vector<pair<ll,int>>&seg, int index, int left, int right, int val, int pos){
	if(left==right){
		seg[index] = {val,0};
		return;
	}
	int mid = left+ (right-left) /2;
	if(pos<=mid){
		update(seg,2*index +1,left,mid,val,pos);
	}
	else{
		update(seg,2*index +2,mid+1,right,val,pos);
	}
	if(seg[2*index +1].second %2==0){
		ll temp = seg[2*index +1].first | seg[2*index +2].first;
		seg[index] = {temp,seg[2*index +1].second +1};
	}
	else{
		ll temp = seg[2*index +1].first ^ seg[2*index +2].first;
		seg[index] = {temp,seg[2*index +1].second +1};
	}
}

int main(){

	int x,y;
	cin>>x>>y;
	int size = 1<<x;
	vector<int>nums(size);
	for(int i=0;i<size;i++){
		cin>>nums[i];
	}
	vector<pair<ll,int>>seg(2*size);

	build(seg,nums,0,0,size-1);
	
	for(int i=0;i<y;i++){
		int c,d;
		cin>>c>>d;
		c--;
		update(seg,0,0,size-1,d,c);
		cout<<seg[0].first<<endl;
	}
	return 0;
}
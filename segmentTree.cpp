#include<bits/stdc++.h>
using namespace std;
#define ll long long

// range sum using segment tree

void build(vector<int>&seg, vector<int>&v, int index, int left, int right){
	if(left==right){
		seg[index]=v[left];
		return ;
	}
	int mid = left + (right-left)/2;
	build(seg,v,2*index +1, left, mid);
	build(seg,v,2*index +2,mid+1,right);
	seg[index]=seg[2*index +1]+ seg[2*index +2];
}

void updatePoint(vector<int>&seg, int index, int left, int right, int pos, int newValue){
	if(left==right){
		seg[index]=newValue;
		return;
	}
	int mid = left + (right-left)/2;
	if(pos<=mid){
		updatePoint(seg,2*index +1,left,mid,pos,newValue);
	}
	else{
		updatePoint(seg,2*index +2,mid+1,right,pos,newValue);
	}
	seg[index] = seg[2*index +1] + seg[2*index +2];
}

void propagateLazy(vector<int>&seg, vector<int>&lazy, int index, int left, int right) {
    if(lazy[index] != 0) {
        seg[index] += (right - left + 1) * lazy[index];
        if(left != right) {
            lazy[2 * index + 1] += lazy[index];
            lazy[2 * index + 2] += lazy[index];
        }
        lazy[index] = 0;
    }
}


void updateByRange(vector<int>&seg, vector<int>&lazy, int index, int left, int right, int leftRange, int rightRange, int newValue){

	propagateLazy(seg,lazy,index,left,right);

	if(left>rightRange || right<leftRange){
		return ;
	}
	if(left>=leftRange && right<=rightRange){
		int count = right-left+1;
		seg[index]= seg[index]+ (count)*newValue;
		if(left!=right){
			lazy[2*index +1] += newValue;
			lazy[2*index +2] += newValue;
		}
		return ;
	}
	int mid = left + (right-left)/2;
	updateByRange(seg,lazy,2*index +1,left,mid,leftRange,rightRange,newValue);
	updateByRange(seg,lazy,2*index +2,mid+1,right,leftRange,rightRange,newValue);
	seg[index] = seg[2*index +1] + seg[2*index +2];
}

int main(){
	int x;
	cin>>x;
	vector<int>v(x);
	for(int i=0;i<x;i++){
		cin>>v[i];
	}
	vector<int>seg(4*x);
	vector<int>lazy(4*x,0);
	build(seg,v,0,0,x-1);


	return 0;
}
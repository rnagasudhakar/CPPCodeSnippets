#include<bits/stdc++.h>
using namespace std;
#define ll long long 

ll mod = 1e9+7;

void build(vector<int>&v,vector<ll>&seg, int index, int left, int right){
	if(left==right){
		seg[index]=v[left];
		seg[index] = seg[index]%mod;
		return ;
	}
	int mid = left + (right-left)/2;
	build(v,seg,2*index +1,left,mid);
	build(v,seg,2*index +2,mid+1,right);
	seg[index] = seg[2*index +1] + seg[2*index +2];
	seg[index] = seg[index]%mod;
}

void update(vector<ll>&seg, int index, int left, int right, int l, int r, int val){
	if(left> r && right<l){
		return ;
	}
	if(left==right){
		seg[index]=seg[index]^val;
		seg[index] = seg[index]%mod;
		return ;
	}
	int mid = left + (right-left)/2;
	update(seg,2*index +1,left,mid,l,r,val);
	update(seg,2*index +2,mid+1,right,l,r,val);
	seg[index] = seg[2*index +1] + seg[2*index +2];
	seg[index] = seg[index]%mod;
}

int query(vector<ll>&seg, int index, int left, int right, int l, int r){
	if(left> r ||right<l){
		return 0;
	}
	if(left>=l && right<=r){
		return seg[index];
	}
	int mid = left + (right-left)/2;
	int leftSum = query(seg,2*index +1, left,mid,l,r);
	int rightSum = query(seg,2*index +2, mid+1,right,l,r);
	return ((leftSum)%mod + (rightSum)%mod)%mod;
}


int main(){
	ll x;
	cin>>x;
	vector<int>v(x);
	for(int i=0;i<x;i++){
		cin>>v[i];
	}
	vector<ll>seg(4*x);
	build(v,seg,0,0,x-1);
	int q;
	cin>>q;
	while(q--){
		int a,b,c,d;
		cin>>a>>b>>c>>d;
		if(a==1){
			// update(seg,0,0,x-1,b,c,d);
		}
		else{
			cout<<query(seg,0,0,x-1,b,c);
		}
	}
	return 0;
}
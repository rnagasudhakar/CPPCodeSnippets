#include<bits/stdc++.h>
using namespace std;
#define ll long long

struct SegmentTree{
	public:
		SegmentTree(int _n, vector<int>& arr): n (_n){
			tree.resize(4*n);
			build(arr,0,n-1,0);
		}

		void update(int pos, int val){
			update(0,n-1,0,val,pos);
		}

		int query(int x, int y, int val){
			return query(0,n-1,0,x,y,val);
		}



	private:

		vector<int> merge(vector<int>&left, vector<int>&right){
			int l1=0,l2=0;
			int r1=left.size();
			int r2=right.size();
			vector<int>temp;
			while(l1<r1 && l2<r2){
				if(left[l1]<=right[l2]){
					temp.push_back(left[l1]);
					l1++;
				}
				else{
					temp.push_back(right[l2]);
					l2++;
				}
			}
			while(l1<r1){
				temp.push_back(left[l1]);
				l1++;
			}
			while(l2<r2){
				temp.push_back(right[l2]);
				l2++;
			}
			return temp;
		}

		void update(int l, int r, int index, int val, int pos){
			if(l==r){
				tree[index] = {val};
				return ;
			}
			int mid = l + (r-l)/2;
			if(pos<=mid){
				update(l,mid,2*index +1,val,pos);
			}
			else{
				update(mid+1,r,2*index +2,val,pos);
			}
			tree[index] = merge(tree[2*index +1], tree[2*index +2]);
		}

		int query(int l, int r, int index, int x, int y, int val){
			if(l>y || r<x){
				return 0;
			}
			if(l>=x && r<=y){
				int pos = lower_bound(tree[index].begin(),tree[index].end(),val)-tree[index].begin();
				int size = tree[index].size();
				return size-pos;
			}
			int mid = l + (r-l)/2;
			return query(l,mid,2*index +1,x,y,val) + query(mid+1,r,2*index +2,x,y,val);
		}


		void build(vector<int>& arr, int l, int r, int index){
			if(l==r){
				tree[index] = {arr[l]};
				return ;
			}
			int mid = l + (r-l)/2;
			build(arr,l,mid,2*index +1);
			build(arr,mid+1,r,2*index +2);
			tree[index] = merge(tree[2*index +1], tree[2*index +2]);
		}
		int n;
		vector<vector<int>> tree;
};

int main(){
	int x;
	cin>>x;
	vector<int>v(x);
	for(int i=0;i<x;i++){
		cin>>v[i];
	}
	SegmentTree tree(x,v);
	int q;
	cin>>q;
	for(int i=0;i<q;i++){
		int type;
		cin>>type;
		if(type==0){
			int l,r,z;
			cin>>l>>r>>z;
			l--;
			r--;
			cout<<tree.query(l,r,z)<<endl;
		}
		else{
			int pos,val;
			cin>>pos>>val;
			pos--;
			tree.update(pos,val);
		}
	}
	return 0;
}

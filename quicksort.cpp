#include<bits/stdc++.h>
using namespace std;
#define ll long long

int partition(vector<int>&v, int low, int high){
	int pivot = v[low];
	int i =low+1;
	for(int j=low+1;j<=high;j++){
		if(v[j]<pivot){
			swap(v[i],v[j]);
			i++;
		}
	}
	swap(v[low],v[i-1]);
	return i-1;
}


void quickSort(vector<int> &v, int low, int high){
	if(low<high){
		int p = partition(v,low,high);
		quickSort(v,low,p-1);
		quickSort(v,p+1,high);
	}
}

int main(){
	int n;
	cin>>n;
	vector<int> v(n);
	for(int i=0;i<n;i++){
		cin>>v[i];
	}
	quickSort(v,0,n-1);
	for(auto i:v){
		cout<<i<<" ";
	}
	return 0;
}
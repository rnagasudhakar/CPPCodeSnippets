#include<bits/stdc++.h>
using namespace std;
#define ll long long

void merge(vector<int>& arr, int low, int mid, int high) {
    int left = low, right = mid + 1;
    vector<int> temp;
    
    while (left <= mid && right <= high) {
        if (arr[left] <= arr[right]) {
            temp.push_back(arr[left]);
            left++;
        } else {
            temp.push_back(arr[right]);
            right++;
        }
    }
    
    while (left <= mid) {
        temp.push_back(arr[left]);
        left++;
    }
    
  
    while (right <= high) {
        temp.push_back(arr[right]);
        right++;
    }
    
    for (int i = low; i <= high; i++) {
        arr[i] = temp[i - low];
    }
}


void mergesort(vector<int>& arr, int low, int high){
	if(low<high){
		int mid = low + (high-low) /2;
		mergesort(arr,low,mid);
		mergesort(arr,mid+1,high);
		merge(arr,low,mid,high);
	}
}
	

int main(){
	int x;
	cin>>x;
	vector<int> v(x);
	for(int i=0;i<x;i++){
		cin>>v[i];
	}
	mergesort(v,0,x-1);
	for(int i=0;i<x;i++){
		cout<<v[i]<<" ";
	}
	return 0;
}
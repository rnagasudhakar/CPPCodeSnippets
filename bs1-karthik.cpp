#include<bits/stdc++.h>
using namespace std;
#define ll long long

bool ValidPages(int n, int arr[], int m, long long  target){
        long long int count=0;
        long long int res=0;
        for(int i=0;i<n;i++){
            count=count+arr[i];
            if(count>target){
                count=arr[i];
                res++;
            }
        }
        if(count>0){
            res++;
        }
        cout<<count<<" "<<target<<endl;
        if(res<=m){
            return true;
        }
        return false;
    }
  
    // Function to find minimum number of pages.
    long long findPages(int n, int arr[], int m) {
        // code here
        if(n<m){
            return -1;
        }
        long long low=1;
        long long high=200;
        long long ans=1e18;
        while(low<high){
            long long mid = low + (high-low)/2;
            if(ValidPages(n,arr,m,mid)){
                ans=min(ans,mid);
                high=mid-1;
            }
            else{
                low=mid+1;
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
	int target;
	cin>>target;
	cout<<findLower(v,x,target);
	cout<<findUpper(v,x,target);

	return 0;
}
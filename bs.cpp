#include<bits/stdc++.h>
using namespace std;
#define ll long long

    int findBs(vector<int>&days, int find){
        int low=0;
        int high=days.size()-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(days[mid]==find){
                return days[mid];
            }
            if(days[mid]>find){
                high=mid-1;
            }
            else{
               low=mid+1;
            }
        }
        return days[low]-1;
    }


int main(){
	int x;
	cin>>x;
	int y;
	cin>>y;
	vector<int>v(x);
	for(int i=0;i<x;i++){
		cin>>v[i];
	}
	cout<<findBs(v,y);

	return 0;
}
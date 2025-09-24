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
	int target;
	cin>>target;

	int lower = lower_bound(v.begin(),v.end(),target)-v.begin();
	int upper = upper_bound(v.begin(),v.end(),target)-v.begin();

	cout<<upper<<" "<<lower;
	cout<<"lower is"<<v[lower]<<" upper is"<<v[upper]<<endl;

	return 0;
}
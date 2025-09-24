#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
	ll t;
	cin>>t;
	while(t--){
		ll y;
		cin>>y;
		vector<int>v(y);
		vector<int>right(y);
		vector<int>left(y);
		for(int i=0;i<y;i++){
			cin>>v[i];
		}
		int val = v[y-1];
		for(int i=y-1;i>=0;i--){
			val=min(val,v[i]);
			right[i]=val;
		}
		val = v[0];
		for(int i=0;i<y;i++){
			val=max(val,v[i]);
			left[i]=val;
		}
		vector<int>ans(y);
		for(int i=0;i<y;i++){
			int temp = right[i];
			if(right[i]==v[i]){
				temp--;
			}
			int index = upper_bound(right.begin()+i,right.end(),temp)-right.begin();
			index--;
			index = max(i,index);
			ans[i]=left[index];
		}
		for(int i=0;i<y;i++){
			cout<<ans[i]<<" ";
		}
		cout<<endl;

	}
	return 0;
}
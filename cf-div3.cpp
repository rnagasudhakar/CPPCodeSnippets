#include<bits/stdc++.h>
using namespace std;
#define ll long long

bool isValid(vector<ll>&v,vector<ll>&v1, ll target, ll y){
	ll res = 0;
	for(int i=0;i<x;i++){
		if(target<)
	}
}

int main(){
	int t;
	cin>>t;
	while(t--){
		ll x,y;
		cin>>x>>y;
		vector<ll>v(x);
		for(int i=0;i<x;i++){
			cin>>v[i];
		}
		vector<ll>v1(x);
		for(int i=0;i<x;i++){
			cin>>v1[i];
		}
		ll ans = 0;
		ll low = 1;
		ll high = 1e10;
		while(low<=high){
			ll mid = low + (high-low)/2;
			if(isValid(mid)){
				ans=max(ans,mid);
				low=mid+1;
			}
			else{
				high=mid-1;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
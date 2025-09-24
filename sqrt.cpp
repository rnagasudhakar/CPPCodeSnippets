#include<bits/stdc++.h>
using namespace std;
#define ll long long


int main(){
	ll x;
	cin>>x;
	vector<ll>v(x);
	for(int i=0;i<x;i++){
		cin>>v[i];
	}
	ll ans = 0;
	ll l=0,r=0;
	map<ll,ll>mp;
	while(r<x){
		if(mp.find(v[r])==mp.end()){
			ans=ans+(r-l+1);
		}
		else{
			if(mp[v[r]]>=l){
				l=mp[v[r]];
				l++;
			}
			ans=ans+(r-l+1);
		}
		mp[v[r]]=r;
		r++;
	}
	cout<<ans<<" ";
	return 0;
}
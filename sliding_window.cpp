#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
	ll x,y;
	cin>>x>>y;
	vector<ll>v(x);
	for(int i=0;i<x;i++){
		cin>>v[i];
	}
	sort(v.begin(),v.end());
	ll first_ele = v[0];
	
}

int main(){
	ll t;
	cin>>t;
	while(t--){
		solve();
	}
	return 0;
}
#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
	ll x;
	cin>>x;
	vector<ll>v(x);
	for(int i=0;i<x;i++){
		cin>>v[i];
	}
	ll l = 1, r = 1;
	ll res=0;
	for(int i=0;i<x;i++){
		for(int j=i+1;j<x;j++){
			if(v[i]>v[j]){
				res++;
			}
		}
	}
	for(int i=0;i<x;i++){
		vector<ll>store(x);
		ll count = 0;
		for(int j=i+1;j<x;j++){
			if(v[j]>v[i]){
				count++;
			}
			else if(v[j]<v[i]){
				count--;
			}
			store[j]=count;
		}
		for(int j=i+1;j<x;j++){
			if(res>store[j]){
				res=store[j];
				l=i+1;
				r=j+1;
			}
		}
	}

	cout<<l<<" "<<r<<endl;
}
int main(){
	ll t;
	cin>>t;
	while(t--){
		solve();
	}
	return 0;
}
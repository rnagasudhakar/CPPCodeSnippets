#include<bits/stdc++.h>
using namespace std;
#define ll long long


int main(){
	ll t;
	cin>>t;
	while(t--){
		ll x;
		cin>>x;
		vector<ll>v(x);
		
		for(int i=0;i<x;i++){
			cin>>v[i];
		}
		vector<vector<ll>>store(10);
		for(ll i=0;i<x;i++){
			set<ll>s;
			ll temp = v[i];
			while(true){
				ll val = temp%10;
				if(s.find(val)!=s.end()){
					break;
				}
				s.insert(val);
				if(val==0){
					break;
				}
				temp+=val;
			}
			for(auto i:s){
				store[i].push_back(v[i]);
			}
		}
		int flg=0;
		for(int i=0;i<10;i++){
			if(store[i].size()==x){
				flg=1;
				break;
			}
		}
		if(flg==1){
			cout<<"Yes"<<endl;
		}
		else{
			cout<<"No"<<endl;
		}
	}
}
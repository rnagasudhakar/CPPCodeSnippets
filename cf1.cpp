#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
	ll x;
	cin>>x;
	while(x--){
		ll n,d,k;
		cin>>n>>d>>k;
		vector<vector<ll>>inTime(n);
		vector<vector<ll>>outTime(n);
		for(int i=0;i<n;i++){
			int a,b;
			cin>>a>>b;
			a--;
			b--;
			inTime[a].push_back(i);
			outTime[b].push_back(i);
		}
		int l=0;
		int r=0;
		unordered_map<ll,ll> mp;
		int ans =0;
		while(r<n){
			if(r<d){
				for(auto j:inTime[r]){
					mp[j]++;
				}
					
			}
		}

	}
	return 0;
}
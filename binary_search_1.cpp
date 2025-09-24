#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll query(ll target){
	cout<<"? "<<1<<" "<<target<<endl;
	ll res;
	cin>>res;
	return res;
}


int main(){
	ll x,t;
	cin>>x>>t;
	vector<ll>ans(x+1);
	while(t--){
		ll k;
		cin>>k;
		ll low=1,high=x;
		while(low<=high){
			ll mid = low + (high-low)/2;
			ll val = query(mid);
			ll zeroCount = mid-val;
			if(zeroCount>=k){
				high=mid-1;
			}
			else{
				low=mid+1;
			}
		}
		cout<<"! "<<low<<endl;	
	}

	return 0;
}
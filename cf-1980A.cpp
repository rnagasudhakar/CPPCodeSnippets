#include<bits/stdc++.h>
using namespace std;
#define ll long long int

ll gcd(ll a, ll b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

ll lcm(ll a, ll b) {
    return (a * b) / gcd(a, b);
}


ll lcmArray(vector<ll> &arr, ll n) {
    ll result = arr[0];
    for (int i = 1; i < n; i++) {
        result = lcm(result, arr[i]);
    }
    return result;
}

int main(){
	int x;
	cin>>x;
	while(x--){
		int y;
		cin>>y;
		vector<ll> v(y);
		for(int i=0;i<y;i++){
			cin>>v[i];
		}
		ll res = lcmArray(v,y);
		vector<ll>ans(y);
		for(int i=0;i<y;i++){
			ll val = res/v[i];
			ans[i]=val;
		}
		ll sum =0;
		for(auto i:ans){
			sum=sum+i;
		}
		if(sum>=res){
			cout<<-1<<endl;
			continue;
		}

		for(auto i:ans){
			cout<<i<<" ";
		}
		cout<<endl;
	}
	return 0;
}
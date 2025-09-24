#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
	int x;
	cin>>x;
	while(x--){
		ll y;
		cin>>y;
		vector<ll>v(y);
		for(int i=0;i<y;i++){
			cin>>v[i];
		}
		map<ll,ll>mp;
		ll ans=0;
		ll sum=0;
        ll lastIndex=-1;
		for(int i=0;i<y;i++){
			sum+=v[i];
			if(sum==0){
                lastIndex=i;
				ans++;
				continue;
			}
			if(mp.find(sum)!=mp.end()){
                if(mp[sum]>lastIndex){
                    lastIndex=i;
                    sum=0;
                    ans++;
                    continue;
                }
			}
			mp[sum]=i;
		}
		cout<<ans<<endl;
	}
	return 0;
}
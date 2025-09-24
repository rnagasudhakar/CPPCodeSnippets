#include<bits/stdc++.h>
using namespace std;
#define ll long long



int main(){
		
	string s;
	cin>>s;

	int ans =0;
    map<pair<int,int>, int> store;
	for(char c='a';c<='j';c++){
		vector<int>v(s.length());
		for(int i=0;i<s.length();i++){
			if(s[i]==c){
				v[i]=1;
			}
			else{
				v[i]=-1;
			}
		}
		map<int,int>mp;
        mp[0]=1;
		int sum = 0;
		for(int i=0;i<v.size();i++){
			sum+=v[i];
			if(mp.find(sum)!=mp.end()){
				ans+=mp[sum];
                mp[sum]++;
			}
            mp[sum]=1;
		}
	}
    cout<<ans;

	return 0;
}
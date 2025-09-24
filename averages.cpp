#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	string s,s1,s2;
	cin>>s>>s1>>s2;
	map<char,int> m,m1;
	for(auto i:s){
		m[i]++;
	}
	for(auto i:s1){
		m[i]++;
	}
	for(auto i:s2){
		m1[i]++;
	}
	int flg=0;
	for(auto i:m1){
		if(m[i.first]!=i.second){
			flg=1;
			break;
		}
	}
	if(s2.length()!=(s.length()+s1.length())){
		flg=1;
	}
	if(flg==1){
		cout<<"No";
	}
	else{
		cout<<"Yes";
	}
	return 0;
}
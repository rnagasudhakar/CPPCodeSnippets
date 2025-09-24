#include<bits/stdc++.h>
using namespace std;
#define ll long long

int findPossibleWays(string &s,int curr, unordered_map<int,int>mp,){
	if(curr==s.length()){
		return 0;
	}
	
}

int main(){
	string s;
	cin>>s;
	int y;
	cin>>y;
	unordered_map<int,int>mp;
	for(int i=0;i<y;i++){
		string words;
		cin>>words;
		mp[words]++;
	}
	return 0;
}
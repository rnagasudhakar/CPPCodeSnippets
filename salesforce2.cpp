#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<int> getCount(vector<string>words){
	vector<int>ans;
	for(int i=0;i<words.size();i++){
		int sum = 0;
		string s = words[i];
		int count = 1;
		for(int j=1;j<s.length();j++){
			if(s[j]==s[j-1]){
				count++;
			}
			else{
				sum= sum+(count/2);
				count=1;
			}
		}
		sum= sum+(count/2);
		ans.push_back(sum);
	}
	return ans;
}
int main(){
	int x;
	cin>>x;
	vector<string>v(x);
	for(int i=0;i<x;i++){
		string s;
		cin>>s;
		v[i]=s;
	}
	vector<int> ans = getCount(v);
	for(auto i:ans){
		cout<<i<<" ";
	}
	return 0;
}
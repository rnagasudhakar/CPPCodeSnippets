#include<bits/stdc++.h>
using namespace std;
#define ll long long
int findMinimumString(unordered_map<string,int> &mp, string target, int curr, string s){
        if(curr==target.length()){
            if(s.length()>0){
                return INT_MAX;
            }
            return 0;
        }
        string s1 = s + target[curr];
        int pick=0;
        int notPick=0;
        if(mp.find(s1)!=mp.end()){
            pick = 1+ findMinimumString(mp,target,curr+1,"");
        }
        notPick = findMinimumString(mp,target,curr+1,s1);
        return min(pick,notPick);
    }

    int minValidStrings(vector<string>& words, string target) {
        unordered_map<string,int> mp;
        for(int i=0;i<words.size();i++){
            string s= words[i];
            string s1="";
            for(int j=0;j<s.length();j++){
                s1=s1+s[j];
                mp[s1]++;
            }
        }
        return findMinimumString(mp,target,0,"");
    }
int main(){
	int x;
	cin>>x;
	vector<string>& words(x);
	for(int i=0;i<x;i++){
		cin>>words[i];
	}
	string s;
	cin>>s;
	cout<<minValidStrings(words,s);
	return 0;
}
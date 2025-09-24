#include<bits/stdc++.h>
using namespace std;
#define ll long long

int dp[20][2][200];

int findSumOfPrime(string s,int flg,int curr,int digit,vector<int> &prime){
	if(curr==s.length()){
		return prime[digit];
	}
	int limit = flg==1 ? s[curr]-'0' : 9;
	if(dp[curr][flg][digit]!=-1){
		return dp[curr][flg][digit];
	}
	int ans=0;
	for(int i=0;i<=limit;i++){
		int updatedDigit = digit + i;
		int updatedFlg = i==limit ? flg : 0;
		ans=ans+findSumOfPrime(s,updatedFlg,curr+1,updatedDigit,prime);
	}
	return ans;
}

int main(){
	vector<int>prime(200,1);
	prime[1]=0;
	for(int i=2;i<200;i++){
		for(int j=2;j*j<=i;j++){
			if(i%j==0){
				prime[i]=0;
				break;
			}
		}
	}
	int x;
	cin>>x;
	while(x--){
		long long int l,r;
		cin>>l>>r;
		memset(dp, -1, sizeof(dp));
		string right= to_string(r);
		int rightans = findSumOfPrime(right,1,0,0,prime);
		memset(dp, -1, sizeof(dp));
		string left= to_string(l-1);
		int leftans = findSumOfPrime(left,1,0,0,prime);
		cout<<rightans-leftans<<endl;
	}
	return 0;
}
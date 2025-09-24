#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){

  string s;
  string s1;
  cin>>s>>s1;

  int n= s.length();
  int m=s1.length();
  vector<vector<int>>dp;
  dp.resize(n+1,vector<int>(m+1,0));



  for(int i=1;i<=n;i++){
    for(int j=1;j<=m;j++){
      if(s[i-1]==s1[j-1]){
        dp[i][j] = dp[i-1][j-1] + 1;
      }
      else{
        dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
      }
    }
  }

  string ans ="";
  for(int i=n;i>0;i--){
    for(int j=m;j>0;j--){
      if(s[i-1]==s1[j-1]){
        ans=ans+s[i-1];
      }
      else{
        
      }
    }
  }

  cout<<dp[n][m]<<endl;

  return 0;
}
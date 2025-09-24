#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){

	string s;
	cin>>s;
	string ans="";
	int val=0;
	for(int i=0;i<s.length();i++){
		int c = s[i] - '0';
		if(val+c >9){
			char new_char = '0' + val;
			ans=ans + new_char;
			val=c;
		}
		else{
			val=val+c;
		}
	}
	if(val>0){
		char new_char = '0' + val;
		ans=ans + new_char;
	}

	cout<<ans;


	return 0;
}
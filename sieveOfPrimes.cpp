#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	int n;
	cin>>n;
	vector<int> prime;
	prime.resize(n+1,1);
	prime[1]=0;

	for(int i=2;i<=n;i++){
		if(prime[i]==1){
			for(int j=i*i;j<=n;j=j+i){
				prime[j]=0;
			}
		}
	}

	for(int i=1;i<=n;i++){
		cout<<i<<" "<<prime[i]<<endl;
	}
	return 0;
}
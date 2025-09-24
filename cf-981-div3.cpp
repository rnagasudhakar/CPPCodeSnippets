#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	int x;
	cin>>x;
	while(x--){
		int y;
		cin>>y;
		vector<int>a(y);
		for(int i=0;i<y;i++){
			cin>>a[i];
		}
		for(int i=0;i<y/2;i++){
			int cnt=0;
			if(i-1>=0){
				if(a[i]==a[i-1]){
					cnt++;
				}
			}
			if(i+1<y){
				if(a[i]==a[i+1]){
					cnt++;
				}
			}
			int index = y-1-i;
			int cnt3=0;
			if(index-1 >=0){
				if(a[index]==a[index-1]){
					cnt3++;
				}
			}
			if(index+1< y){
				if(a[index]==a[index+1]){
					cnt3++;
				}
			}
			swap(a[i],a[index]);
			int cnt2=0;
			if(i-1>=0){
				if(a[i]==a[i-1]){
					cnt2++;
				}
			}
			if(i+1<y){
				if(a[i]==a[i+1]){
					cnt2++;
				}
			}
			int cnt4=0;
			if(index-1>=0){
				if(a[index]==a[index-1]){
					cnt4++;
				}
			}
			if(index+1<y){
				if(a[index]==a[index+1]){
					cnt4++;
				}
			}
			if(cnt4+cnt2>= cnt+cnt3){
				swap(a[i],a[index]);
			}
		}
		int ans=0;
		for(int i=1;i<y;i++){
			if(a[i]==a[i-1]){
				ans++;
			}
		}
		for(int i=0;i<y/2;i++){
			int cnt=0;
			if(i-1>=0){
				if(a[i]==a[i-1]){
					cnt++;
				}
			}
			if(i+1<y){
				if(a[i]==a[i+1]){
					cnt++;
				}
			}
			int index = y-1-i;
			int cnt3=0;
			if(index-1 >=0){
				if(a[index]==a[index-1]){
					cnt3++;
				}
			}
			if(index+1< y){
				if(a[index]==a[index+1]){
					cnt3++;
				}
			}
			swap(a[i],a[index]);
			int cnt2=0;
			if(i-1>=0){
				if(a[i]==a[i-1]){
					cnt2++;
				}
			}
			if(i+1<y){
				if(a[i]==a[i+1]){
					cnt2++;
				}
			}
			int cnt4=0;
			if(index-1>=0){
				if(a[index]==a[index-1]){
					cnt4++;
				}
			}
			if(index+1<y){
				if(a[index]==a[index+1]){
					cnt4++;
				}
			}
			if(cnt4+cnt2>= cnt+cnt3){
				swap(a[i],a[index]);
			}
		}
		int ans1=0;
		for(int i=1;i<y;i++){
			if(a[i]==a[i-1]){
				ans1++;
			}
		}
		cout<<min(ans,ans1)<<endl;
	}
	return 0;
}
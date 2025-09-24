#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	int x;
	cin>>x;
	while(x--){
		int y,z;
		cin>>y>>z;
		vector<string> v(y);
		for(int i=0;i<y;i++){
			cin>>v[i];
		}
		int prev = 0;
		int posY = 0;
		int posX = 0;
		for(int i=0;i<y;i++){
			int count = 0;
			for(int j=0;j<z;j++){
				if(v[i][j]=='#'){
					count++;
				}
			}
			if(count!=0){
				if(prev>count){
					break;
				}
				else{
					posY=i;
					prev = count;
				}
			}
		}

		for(int i=0;i<z;i++){
			if(v[posY][i]=='#'){
				posX=i;
				break;
			}
		}
		int rem = prev/2;
		
		cout<<posY+1<<" "<<posX+1+rem<<endl;

	}
	return 0;
}
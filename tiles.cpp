#include<bits/stdc++.h>
using namespace std;
#define ll long long

int findTiles(int x,int y, int currX, int currY){
	if(currX==x && currY==y){
		return 1;
	}
	if(currX>x || currY>y){
		return 0;
	}

	return findTiles(x,y,currX,currY+2) + findTiles(x,y,currX+2,currY);
}

int main(){

	int x,y;
	cin>>x>>y;

	cout<<findTiles(4,7,1,2) + findTiles(4,7,2,1);

	return 0;
}
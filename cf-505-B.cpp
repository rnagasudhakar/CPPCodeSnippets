#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	int x,y;
	cin>>x>>y;
	vector<vector<pair<int,>>graph(x);
	for(int i=0;i<y;i++){
		int sou,des,colour;
		cin>>sou>>des>>colour;
		sou--;
		des--;
		graph[sou].push_back(des);

		graph[des].insert(colour);
	}
	int q;
	cin>>q;
	for(int i=0;i<q;i++){
		int a,b;
		cin>>a>>b;
		a--;
		b--;
		int ans = 0;
		for(auto i:graph[a]){
			if(graph[b].find(i)!=graph[b].end()){
				ans++;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	int x;
	cin>>x;
	vector<int> time(x);
	for(int i=0;i<x;i++){
		cin>>time[i];
	}
	vector<int>sweet(x);
	for(int i=0;i<x;i++){
		cin>>sweet[i];
	}
	vector<int>days(x);
	for(int i=0;i<x;i++){
		cin>>days[i];
	}

	vector<pair<int,int>> sweetWithTime(x);
	for(int i=0;i<x;i++){
		sweetWithTime[i]={time[i],sweet[i]};
	}
	sort(sweetWithTime.begin(),sweetWithTime.end());
	sort(days.begin(),days.end());

	int totalsweetness = 0;
	int totalsweets = 0;

	priority_queue<int> pq;
	int j=0;
	for(auto it:days){
		while(j<x && sweetWithTime[j].first <= it){
			pq.push(sweetWithTime[j].second);
			j++;
		}
		if(pq.size()>0){
			totalsweets+=1;
			totalsweetness+=pq.top();
			pq.pop();
		}
	}
	cout<<totalsweets<<" "<<totalsweetness;
	return 0;
}
#include<bits/stdc++.h>
using namespace std;
#define ll long long

int getMaxOcuurences(string components, int minLength, int maxLength, int maxUnique){
    int ans = 0;
    unordered_map<char, int> Map;
    unordered_map<string, int> substrOccur;
    for(int start = 0, end = 0; end < components.length(); end++) {
        if(Map[components[end]]++ == 0) maxUnique--;
        while(maxUnique < 0 || end - start + 1 > minLength) {
            if(Map[components[start++]]-- == 1) maxUnique++;
        }
        if(end - start + 1 == minLength) 
            ans = max(ans, ++substrOccur[components.substr(start, minLength)]);
    }
    return ans;
}


int main(){
	string s;
	cin>>s;
	int a,b,c;
	cin>>a>>b>>c;
	// cout<<maxFreq(s,3,2,3);
	cout<<getMaxOcuurences(s,a,b,c);
	return 0;
}
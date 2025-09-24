#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <map>
#include <set>
#include <string>
using namespace std;
#define ll long long
int XOR(int n, int m) {
    // code here
    
    int res = n^m;
    return res;
}
int check(int a, int b) {
    // code here
    int x = 1 << (a-1);
    if((x&b)>0){
    	return 1;
    }
    return 0;
}
int setBit(int c, int d) {
    // code here
    int x = 1<<(c);
    return x | d;
}
int main(){
	int a,b;
	cin>>a>>b;
	cout<<XOR(a,b);
	return 0;
}

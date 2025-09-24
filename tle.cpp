#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ll x;
    cin>>x;
    ll ans = 1;
    ll temp = 1;
    for(int i=1;i<=x;i++){
        if(i==1){
            ans = 4;
            temp = ans;
        }
        else if(i%2==1){
            ans = ans* 3;
        }
    }
    cout<<ans;
    return 0;
}
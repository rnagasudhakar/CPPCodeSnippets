#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll solve(){
    ll x;
    cin>>x;
    vector<ll>arr(x);
    for(int i=0;i<x;i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end());
    ll ans = 0;
    ll l=0,r=x-1;
    ll sum = 0;
    while(l<r){
        sum+=arr[l];
        if(arr[r]==1){
            ans++;
            arr[r]=0;
            r--;
            l++;
            continue;
        }
        if(sum>=arr[r]){
            ans+=arr[r];
            arr[l]=sum-arr[r];
            sum-=arr[r];
            ans+=1;
            arr[r]=0;
            r--;
        }
        l++;
    }
    if(arr[r]!=0){
        if(sum>0){
            ans+=sum;
            arr[r]-=sum;
            if(sum!=1){
                ans++;
            }
        }
        if(arr[r]<=3){
            ans+=arr[r];
        }
        else{
            if(arr[r]%2!=0){
                ans=ans+ (arr[r]/2 +2);
            }
            else{
                ans=ans+ (arr[r]/2 +1);
            }
        }
    }
    else{
        if(sum<=3){
            ans+=sum;
        }
        else{
            if(sum%2!=0){
                ans=ans+ (sum/2 +2);
            }
            else{
                 ans=ans+ (sum/2 +1);
            }
        }
        
    }
    return ans;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        cout<<solve()<<endl;
    }
	return 0;
}


#include<bits/stdc++.h>
using namespace std;

int minimumDis(int N, vector<int> X) {
        // code here
       sort(X.begin(),X.end());
        vector<int> leftSum(N+1);
        leftSum[0]=0;
        for(int i=0;i<N;i++){
            leftSum[i+1]=leftSum[i]+X[i];
        }
        vector<int> rightSum(N+1);
        rightSum[N-1]=0;
        for(int i=N-1;i>=0;i--){
            rightSum[i]=rightSum[i+1]+X[i];
        }
        int ans = INT_MAX;
        int x;
        for(int i=0;i<N;i++){
            int right = rightSum[i+1];
            int left = leftSum[i];
            int val = abs(left - (i-1)*X[i]);
            val+= abs(right - (N-i-1)*X[i]);
            if(ans>val){
                x=X[i];
                ans=val;
            }
            else if(ans==val){
                x=min(x,X[i]);
            }
        }
        return x;
    }



int main(){
    int x;
    cin>>x;
    vector<int>a(x);
    for(int i=0;i<x;i++){
        cin>>a[i];
    }
    cout<<minimumDis(x,a);

}





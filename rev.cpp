// Online C++ compiler to run C++ program online
#include <bits/stdc++.h>
using namespace std;
int main() {
    int v1[5];
    for(int i=0;i<5;i++){
        cin>>v1[i];
    }
    for(int i=0;i<5;i++)
    {
        v1[i+1]=v1[i+1]+v1[i];
    }

    // array lo 5 elements
    // 4 pos
    // 0 1 2 3 4

    for(int i=0;i<5;i++)
    {
        cout<<v1[i];
        cout<<" ";
    }
    

    return 0;
}
#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll powerOfTwoNumbers(ll a, ll b){
    if(b==0){
        return 1;
    }
    ll val = powerOfTwoNumbers(a,b/2) ;
    if(b%2==0){
        return val * val;
    }
    return a* val * val;
}

ll gcd(ll a , ll b){
    if(b==0){
        return a;
    }
    return gcd(b,a%b); // proof is gcd(a,b) is gcd(a-b,b) which can be written as 
    // gcd(a-(a/b)*b,b) which is gcd(b,a%b);
}

ll MAXN = 1e6;
bool prime[MAXN];

void isPrime(){
    memset(prime,true,sizeof(prime));
    prime[1]=0;
    for(int i=2;i<MAXN;i++){
        if(prime[i]){
            for(ll j=i*i;j<MAXN;j+=i){
                prime[j]=false;
            }
        }
    }

}

for(int i)


int main(){

    

    return 0;
}
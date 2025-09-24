#include<bits/stdc++.h>
using namespace std;
#define ll long long

struct Node{
    Node* children[26];
    int eow;
    int count;
    Node(){
        eow=0;
    }
};

int countDistinctSubstring(string s)
{
    Node* root = new Node();
    int ans =0;
    for(int i=0;i<s.length();i++){
    	Node* node = root;
       for(int j=i;j<s.length();j++){
       		int ind = s[j]-'a';
        if(node->children[ind]==NULL){
            node->children[ind]= new Node();
            ans=ans+1;
        }
        node=node->children[ind];
       }
        node->eow=1;
    }
    return ans+1;
}

int main(){
	string s;
	cin>>s;
	cout<<countDistinctSubstring(s);
	return 0;
}
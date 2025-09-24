#include<bits/stdc++.h>
using namespace std;
#define ll long long


ListNode* modifiedList(unordered_map<ListNode*,int> &mp, ListNode* head) {
	if(head==NULL){
		return NULL;
	}
	ListNode* node=modifiedList(mp,head->next);
	if(mp.find(head->val)==mp.end()){
		head->next=node;
		return head;
	}
	else{
		return node;
	}

}

ListNode* modifiedList(vector<int>& nums, ListNode* head) {
	unordered_map<ListNode*,int> mp;
	for(auto it:nums){
		mp[it]++;
	}
	return modifiedList(mp,head);
        
}
int main(){

	return 0;
}
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        int hash[1000001]={0};
        for(int i=0;i<nums.size();i++){
            hash[nums[i]]++;
        }
        if(head==NULL){
            return head;
        }
        ListNode*temp=head;
        ListNode*curr=temp;
        while(temp!=NULL){
            int k=temp->val;
            if(hash[k]!=0){
                if(temp==head){
                    head=temp->next;
                    temp=head;              
                }
                else{
                    curr->next=temp->next;
                    temp=curr->next;
                }
            }//if close
           else{
            curr=temp;
            temp=temp->next;
           }
        }
        return head;
    }
};
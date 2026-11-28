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
    ListNode* partition(ListNode* head, int x) {
        ListNode*n1=NULL;
        ListNode*temp=head;
        while(temp!=NULL){
            if(temp->val<x){
                ListNode*k=new ListNode(temp->val);
                if(n1==NULL){
                    n1=k;
                }
                else{
                    ListNode*curr=n1;
                    while(curr->next!=NULL){
                        curr=curr->next;
                    }
                    curr->next=k;
                }//else close
            }//if close
            temp=temp->next;
        }//while close
        temp=head;
        while(temp!=NULL){
            if(temp->val>=x){
                ListNode*k=new ListNode(temp->val);
                if(n1==NULL){
                    n1=k;
                }
                else{
                    ListNode*curr=n1;
                    while(curr->next!=NULL){
                        curr=curr->next;
                    }
                    curr->next=k;
                }//else close
            }//if close
            temp=temp->next;
        }//while close
        return n1;
    }
};
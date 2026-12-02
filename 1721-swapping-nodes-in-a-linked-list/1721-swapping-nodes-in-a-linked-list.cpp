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
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode*temp=head;
        int count=0;
        //count-k+1
        while(temp!=NULL){
            count++;
            temp=temp->next;
        }
        temp=head;
        int kc=1;
        while(kc!=k){
            temp=temp->next;
            kc++;
        }
        ListNode*curr=head;
        int r=count-k+1;
        int n=1;
        while(n!=r){
            curr=curr->next;
            n++;
        }
        int s=temp->val;
        temp->val=curr->val;
        curr->val=s;

        return head;
    }
};
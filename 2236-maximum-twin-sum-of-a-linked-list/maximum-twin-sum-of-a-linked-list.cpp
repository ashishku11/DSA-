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
    int pairSum(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* head2 = NULL;
        while(fast->next != NULL && fast->next->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
            //head2 = slow->next;
        }
           head2 = slow->next;
         
        ListNode* prev = NULL;
        ListNode* curr = head2;
       ListNode* forward = curr->next;
        while(curr!=NULL){
            forward= curr->next;
            curr->next = prev;
            prev = curr;
            curr = forward;
           //forward = forward->next;
        } 
        head2 = prev;   
        ListNode* a = head;
        ListNode* b = head2;
         int sum = 0;
        int maxi = 0;
        while(a!=NULL && b!=NULL){
            sum = a->val + b->val;
            maxi = max(maxi,sum); 
            a = a->next;
            b = b->next;
        }
        return maxi;

        

    }
};
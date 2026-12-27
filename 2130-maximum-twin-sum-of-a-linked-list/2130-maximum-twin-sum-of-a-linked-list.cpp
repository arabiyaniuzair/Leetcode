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
       int max_value=INT_MIN;
        ListNode* slow=head;
        ListNode* fast=head;
        while(fast!=nullptr && fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        
        ListNode* current=slow;
        ListNode* prev=nullptr;
        while(current!=nullptr){
            ListNode* front=current->next;
            current->next=prev;
            prev=current;
            current=front;
        }
        ListNode* temp1=head;
        ListNode* temp2=prev;
        while(temp2!=nullptr){
           int sum=temp1->val+temp2->val;
           max_value=max(max_value,sum);
            temp1=temp1->next;
            temp2=temp2->next;
        }
      return max_value;  
    }
};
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
     ListNode* reverse_LL(ListNode* current){
       ListNode* temp1=current;
       ListNode* back=nullptr;
       ListNode* front;
       while(temp1!=nullptr){
           front=temp1->next;
           temp1->next=back;
           back=temp1;
           temp1=front;
       }
       return back;
   }
    ListNode* doubleIt(ListNode* head) {
       ListNode* rhead=reverse_LL(head);
       ListNode* rtemp=rhead;
       int carry=0;
       while(rtemp!=nullptr){
           int sum=(rtemp->val)*2+carry;
           rtemp->val=sum%10;
           carry=sum/10;
           rtemp=rtemp->next;
       }
       head=reverse_LL(rhead);
       if(carry==1){
           ListNode* newNode=new ListNode(1,head);
           head=newNode;
       }
       return head;
           
    }
};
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
       unordered_set<int> valuresofArray(nums.begin(),nums.end());
      ListNode dummy(0);
      dummy.next=head;//if head deleted then for backup we store in dummy
      ListNode* current=&dummy;//normal process then we follow in simple operation
      
      while(current->next!=nullptr){
          if(valuresofArray.count(current->next->val)){
              current->next=current->next->next;
          }else{
              current=current->next;
          }
      }
        
        return dummy.next; 
    }
};
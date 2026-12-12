
class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {

        if(head == nullptr) return head;

       
        while(head != nullptr && val == head->val) {
            ListNode* temp = head;
            head = head->next;
            delete temp;
        }

        ListNode* temp = head;

        while(temp != nullptr && temp->next != nullptr) {

            if(val == temp->next->val) {
                ListNode* n = temp->next;
                temp->next = temp->next->next;
                delete n;
            }
            else {
                temp = temp->next;
            }
        }

        return head;
    }
};

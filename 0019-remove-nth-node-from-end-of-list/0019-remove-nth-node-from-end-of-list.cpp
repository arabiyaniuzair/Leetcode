
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        ListNode* temp = head;
        int count1 = 0, count2 = 0;


        while(temp != nullptr) {
            count1++;
            temp = temp->next;
        }

        int result_k = count1 - n;

        
        if(result_k == 0) {
            ListNode* temp1 = head;
            head = head->next;
            delete temp1;
            return head;
        }

        temp = head;

        
        while(temp != nullptr) {

            if(count2 == result_k - 1) {

                ListNode* node = temp->next;
                temp->next = node->next;

                delete node;
                break;
            }

            temp = temp->next;
            count2++;
        }

        return head;
    }
};

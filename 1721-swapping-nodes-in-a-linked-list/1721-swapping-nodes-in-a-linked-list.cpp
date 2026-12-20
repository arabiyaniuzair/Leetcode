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
        ListNode* current = head;
        ListNode* firstNode = nullptr;
        ListNode* secondNode = nullptr;
        int length = 0;

        while (current != NULL) {
            length++;

            if (secondNode != nullptr) {
                secondNode = secondNode->next;
            }

            if (length == k) {
                firstNode = current;
                secondNode = head;
            }

            current = current->next;
        }

        swap(firstNode->val, secondNode->val);

        return head;  
    }
};
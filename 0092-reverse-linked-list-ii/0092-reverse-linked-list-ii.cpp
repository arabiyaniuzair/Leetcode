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
  
 ListNode* reverseLL(ListNode* head) {

        ListNode* current = head;
        ListNode* back = nullptr;

        while (current != nullptr) {
            ListNode* front = current->next;
            current->next = back;
            back = current;
            current = front;
        }

        return back;
    }

    ListNode* reverseBetween(ListNode* head, int left, int right) {

        if (head == nullptr || left == right)
            return head;

        ListNode* dummy = new ListNode(-1);
        dummy->next = head;

        ListNode* prev = dummy;

        for (int i = 1; i < left; i++) {
            prev = prev->next;
        }

        ListNode* start = prev->next;
        ListNode* end = start;

        for (int i = left; i < right; i++) {
            end = end->next;
        }

        ListNode* front = end->next;

        end->next = nullptr;

        ListNode* newHead = reverseLL(start);

        prev->next = newHead;
        start->next = front;

        ListNode* ans = dummy->next;

        delete dummy;

        return ans;
    }
};
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode dummy(0, head);
        ListNode* previous = &dummy;
        while (head) {
            ListNode* next = head->next;
            while (next && next->val == head->val) next = next->next;
            if (next == head->next) previous = head;
            else previous->next = next;
            head = next;
        }
        return dummy.next;
    }
};
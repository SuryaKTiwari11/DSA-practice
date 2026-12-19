class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode smaller, larger;
        ListNode* smallTail = &smaller;
        ListNode* largeTail = &larger;
        for (ListNode* node = head; node; node = node->next) {
            if (node->val < x) {
                smallTail->next = node;
                smallTail = node;
            } else {
                largeTail->next = node;
                largeTail = node;
            }
        }
        largeTail->next = nullptr;
        smallTail->next = larger.next;
        return smaller.next;
    }
};
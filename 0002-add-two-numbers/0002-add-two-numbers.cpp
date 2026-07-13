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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* ptr1 = l1;
        ListNode* ptr2 = l2;
        ListNode* dummy_node = new ListNode(-1);
        ListNode* ptr3 = dummy_node;
        int carry = 0;

        while (ptr1 and ptr2) {
            int val = ptr1->val + ptr2->val + carry;
            carry = val / 10;
            ptr3->next = new ListNode(val % 10);
            ptr3 = ptr3->next;
            ptr2 = ptr2->next;
            ptr1 = ptr1->next;
        }
        while (ptr1) {
            int val = ptr1->val + carry;
            carry = val / 10;
            ptr3->next = new ListNode(val % 10);
            ptr3 = ptr3->next;
            ptr1 = ptr1->next;
        }
        while (ptr2) {
            int val = ptr2->val + carry;
            carry = val / 10;
            ptr3->next = new ListNode(val % 10);
            ptr3 = ptr3->next;
            ptr2 = ptr2->next;
        }
        if (carry)
            ptr3->next = new ListNode(1);
        return dummy_node->next;
    }
};
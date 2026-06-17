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
    ListNode* middleNode(ListNode* head) {
        if (!head or !head->next)
            return head;
        ListNode* fast = head;
        ListNode* slow = head;
        ListNode* prev = nullptr;

        while (fast and fast->next) {

            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }
    ListNode* reverse(ListNode* head) {
        if (!head or !head->next)
            return head;
        ListNode* prev = nullptr;
        ListNode* curr = head;
        ListNode* next = nullptr;

        while (curr) {
            next = curr->next;
            curr->next = prev;

            prev = curr;
            curr = next;
        }

        return prev;
    }
    bool isPalindrome(ListNode* head) {
        ListNode* ptr1 = head;
        ListNode* middle = middleNode(head);
        ListNode* reversed = reverse(middle);

        while (reversed) {
            if (ptr1->val == reversed->val) {
                ptr1 = ptr1->next;
                reversed = reversed->next;
            } else
                return false;
        }
        return true;
    }
};
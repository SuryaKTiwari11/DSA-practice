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
    ListNode* reverseList(ListNode* head) {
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
    ListNode* middleNode(ListNode* head) {
        if (!head or !head->next)
            return head;
        ListNode* fast = head;
        ListNode* slow = head;

        while (fast and fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }
    int pairSum(ListNode* head) {
        ListNode* ptr1 = head;
        ListNode* middle = middleNode(head);
        ListNode* ptr2 = reverseList(middle);
        int maxi = -1;
        while (ptr1 and ptr2) {
            maxi = max(maxi, ptr1->val + ptr2->val);
            ptr1 = ptr1->next;
            ptr2 = ptr2->next;
        }
        return maxi;
    }
};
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
    ListNode* removeElements(ListNode* head, int val) {
        ListNode* dummyNode = new ListNode(-1);
        dummyNode->next = head;
        ListNode* itr = dummyNode;

        while (itr and itr->next) {
            if (itr->next->val == val)
                itr->next = itr->next->next;
            else
                itr = itr->next;
        }

        return dummyNode->next;
    }
};
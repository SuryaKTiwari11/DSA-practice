/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        int lenA = 0;
        int lenB = 0;

        ListNode* ptrA = headA;
        ListNode* ptrB = headB;
        while (ptrA) {
            lenA++;
            ptrA = ptrA->next;
        }
        // cout << lenA;
        while (ptrB) {
            lenB++;
            ptrB = ptrB->next;
        }
        // cout << lenB;
        int diff = abs(lenA - lenB);
        cout << diff;
        ptrA = headA;
        ptrB = headB;
        if (lenA <= lenB) {

            while (diff--) {
                ptrB = ptrB->next;
            }
            while (ptrA and ptrB) {
                if (ptrA == ptrB)
                    return ptrA;
                ptrA = ptrA->next;
                ptrB = ptrB->next;
            }
        } else {

            while (diff--) {
                ptrA = ptrA->next;
            }
            while (ptrA and ptrB) {
                if (ptrA == ptrB)
                    return ptrA;
                ptrA = ptrA->next;
                ptrB = ptrB->next;
            }
        }
        return nullptr;
    }
};
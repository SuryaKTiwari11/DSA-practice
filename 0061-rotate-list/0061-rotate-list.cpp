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
    int len(ListNode* head) {
        int counter = 1;
        ListNode* temp = head;
        while (temp->next) {
            temp = temp->next;
            counter++;
        }
        temp->next = head; // make it circular
        return counter;
    }
    ListNode* rotateRight(ListNode* head, int k) {
        if(!head) return nullptr;
        if (!head->next or k==0) return head;
    
        int length = len(head);
        k = k % length;
        length = length - k - 1;
        ListNode* temp = head;
        while (length--) {

            temp = temp->next;
        }
        head = temp->next;
        temp->next = nullptr;
        return head;
    }
};
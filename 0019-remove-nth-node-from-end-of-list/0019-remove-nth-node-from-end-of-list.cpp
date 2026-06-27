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
 int len(ListNode* head){
    int counter = 0;
    while(head){
        counter++;
        head=head->next;
    }
    return counter;
    
 }
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(!head)return nullptr;
    
        int length = len(head);
        if(length==n)return head->next;
        int counter = 0;
        ListNode * temp = head;
        while(counter<length-n-1){
            temp = temp->next;
            counter++;
        }
        if(temp->next)
        temp->next = temp->next ->next;
        return head;
    }
};
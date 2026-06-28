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
    ListNode* merge(ListNode* head1, ListNode* head2) {
        ListNode* ptr1 = head1;
        ListNode* ptr2 = head2;

        ListNode* dummyNode = new ListNode(-1);
        ListNode* temp = dummyNode;
        while (ptr1 and ptr2) {
            if (ptr1->val <= ptr2->val) {
                temp->next = ptr1;
                ptr1 = ptr1->next;
                temp = temp->next;
            } else {
                temp->next = ptr2;
                ptr2 = ptr2->next;
                temp = temp->next;
            }
        }
        while (ptr1) {
            temp->next = ptr1;
            ptr1 = ptr1->next;
            temp = temp->next;
        }
        while (ptr2) {
            temp->next = ptr2;
            ptr2 = ptr2->next;
            temp = temp->next;
        }
        return dummyNode->next;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        // 37457;
        // 310511;
        if (!lists.size())
            return nullptr;
        while (lists.size() > 1) {
            ListNode* a = lists[0];
            lists.erase(lists.begin());

            ListNode* b = lists[0];
            lists.erase(lists.begin());
            lists.push_back(merge(a, b));
        }
        return lists[0];
    }
};
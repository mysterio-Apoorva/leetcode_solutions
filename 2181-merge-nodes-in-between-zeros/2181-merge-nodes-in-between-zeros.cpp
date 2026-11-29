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
    ListNode* mergeNodes(ListNode* head) {
        ListNode* ans = head->next;
        ListNode* r = ans;
        ListNode* temp = head->next;

        while (temp != NULL) {
            if (temp->val == 0) {
                ans->next = temp->next;
                ans = temp->next;
            } else if (temp != ans) {
                ans->val = ans->val + temp->val;
            }
            temp = temp->next;
        }
        return r;
    }
};
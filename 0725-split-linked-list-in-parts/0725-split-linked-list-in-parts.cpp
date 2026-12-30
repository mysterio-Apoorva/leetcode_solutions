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
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        ListNode* temp = head;
        int length = 0;
        while (temp != nullptr) {
            length++;
            temp = temp->next;
        }

        int base = length / k;
        int extra = length % k;

        vector<ListNode*> ans(k, nullptr);
        temp = head;

        for (int i = 0; i < k && temp != nullptr; i++) {
            ans[i] = temp;

            int size = base;
            if (i < extra) {
                size++;
            }

            for (int j = 1; j < size; j++) {
                temp = temp->next;
            }

            ListNode* nextPart = temp->next;
            temp->next = nullptr;
            temp = nextPart;
        }

        return ans;
    }
};
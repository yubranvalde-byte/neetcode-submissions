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
    bool hasCycle(ListNode* head) {
        if (!head || !head->next) {
            return false;
        }
        ListNode* runner = head;
        ListNode* walker = head;
        while (runner) {
            runner = runner->next;
            if (runner == walker) {
                return true;
            }
            if (!runner) {
                return false;
            }
            runner = runner->next;
            walker = walker->next;

        }
        return false;
    }
};
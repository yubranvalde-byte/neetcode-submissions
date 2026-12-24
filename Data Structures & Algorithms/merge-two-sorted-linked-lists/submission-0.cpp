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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* cand;
        ListNode* tmp;
        ListNode* head;
        if (!list1) {
            return list2;
        }
        if (!list2) {
            return list1;
        }
        if (list1->val > list2->val) {
            head = list2;
            cand = list1;
        } else {
            head = list1;
            cand = list2;
        }
        ListNode* curr = head;
        while(curr) {
            if (!cand) {
                break;
            }
            if (!curr->next) {
                curr->next = cand;
                break;
            }
            if (cand->val < curr->next->val) {
                tmp = curr->next;
                curr->next = cand;
                cand = tmp;
            }
            curr = curr->next;
        }
        return head;
    }
};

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
    int pairSum(ListNode* head) {
        ListNode* curr_node = head;
        int res = 0;
        int n = 0;
        while(curr_node) {
            curr_node = curr_node->next;
            n++;
        }

        curr_node = head;
        ListNode* prev_node = nullptr;
        int middle = (n / 2) - 1;
        int i = 0;

        while(curr_node && i <= middle) {
            ListNode* next_node = curr_node->next;
            curr_node->next = prev_node;
            prev_node = curr_node;
            curr_node = next_node;
            i++;
        }

        while(curr_node && prev_node) {
            res = max(res, curr_node->val + prev_node->val);
            curr_node = curr_node->next;
            prev_node = prev_node->next;
        }


        return res;
    }
};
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
        stack<int> s;
        int res = 0;
        int n = 0;
        while(curr_node) {
            curr_node = curr_node->next;
            n++;
        }

        curr_node = head;
        int middle = (n / 2) - 1;
        int i = 0;

        while(i <= middle) {
            s.push(curr_node->val);
            curr_node = curr_node->next;
            i++;
        }

        while(curr_node) {
            res = max(res, curr_node->val + s.top());
            curr_node = curr_node->next;
            s.pop();
        }


        return res;
    }
};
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
        int res = 0;
        ListNode* fast = head;
        ListNode* slow = head;
        ListNode* reverse = nullptr;
        ListNode* temp = nullptr;
        
        while(fast && fast->next) {
            fast = fast->next->next;
            temp = slow->next;
            slow->next = reverse;
            reverse = slow;
            slow = temp;
        }

        while(slow) {
            res = max(res, slow->val + reverse->val);
            slow = slow->next;
            reverse = reverse->next;
        }


        return res;
    }
};
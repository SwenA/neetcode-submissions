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
    ListNode* reverseList(ListNode* head) {
        if(!head) return head;
        ListNode* curr_node = head;
        ListNode* next_node = head->next;
        while(next_node != nullptr) {
            ListNode* previous_node = curr_node;
            curr_node = next_node;
            next_node = curr_node->next;
            curr_node->next = previous_node;
        }

        head->next = nullptr;

        return curr_node;
    }
};

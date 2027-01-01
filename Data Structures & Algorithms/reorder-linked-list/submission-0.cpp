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
    void reorderList(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* temp = head;

        while(fast && fast->next) {
            temp = slow;
            slow = slow->next;
            fast = fast->next->next;
        }
        
        temp = slow;
        slow = slow->next;
        temp->next = nullptr;
         
        ListNode* prev = nullptr;
        ListNode* reverse = slow;


        while(reverse) {
            ListNode* next = reverse->next;
            reverse->next = prev;
            prev = reverse;
            reverse = next;
        }

        reverse = prev;
        ListNode* curr = head;



        while(reverse) {
            ListNode* next = curr->next;
            curr->next = reverse;
            curr = next;

            next = reverse->next;
            reverse->next = curr;
            reverse = next;
        }
    }
};

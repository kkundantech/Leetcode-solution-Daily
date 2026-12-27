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
    ListNode* reverseBetween(ListNode* head, int left, int right) {

        if(head == NULL || left == right)
            return head;


        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* beforeLeft = dummy;
       

        // Step 1: Reach the node before left
        for(int i = 1; i < left; i++) {
            beforeLeft = beforeLeft->next;
        }

        ListNode* start = beforeLeft->next;
        ListNode* curr = start;
        ListNode* prev = NULL;

        // Step 2: Reverse required nodes
        for(int i = 0; i < right - left + 1; i++) {

            ListNode* nextNode = curr->next;

            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }

        // Step 3: Reconnect both ends
        beforeLeft->next = prev;
        start->next = curr;

        return dummy->next;
    }
};
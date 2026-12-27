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

        ListNode* prev = NULL;
        ListNode* curr = head;

        while(curr != NULL) {

            ListNode* nextNode = curr->next;

            curr->next = prev;

            prev = curr;
            curr = nextNode;
        }

        return prev;
    }

    bool isPalindrome(ListNode* head) {

        if(head == NULL || head->next == NULL)
            return true;

        // Step 1: Find middle

        ListNode* slow = head;
        ListNode* fast = head;

        while(fast->next != NULL &&
              fast->next->next != NULL) {

            slow = slow->next;
            fast = fast->next->next;
        }

        // Step 2: Reverse second half

        ListNode* second = slow->next;
        slow->next = NULL;

        second = reverseList(second);

        // compare both half

        ListNode* first = head;

        while(second != NULL) {

            if(first->val != second->val)
                return false;

            first = first->next;
            second = second->next;
        }

        return true;
    }
};
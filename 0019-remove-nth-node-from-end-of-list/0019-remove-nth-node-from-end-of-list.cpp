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

    ListNode* removeNthFromEnd(ListNode* head, int n) {

        // phle reeverse kro
        head = reverseList(head);

        // if n == 1 then head hi dedo
        if(n == 1) {
            ListNode* temp = head;
            head = head->next;
            delete temp;

            return reverseList(head);
        }
        // agr n == 1 se jyada hai to posotion find krenege
        ListNode* curr = head;
        for(int i = 1; i < n - 1; i++) {
            curr = curr->next;
        }
        // aur us node ko delete kr denge
        ListNode* temp = curr->next;
        curr->next = temp->next;
        delete temp;

        // ab purane ll ko restore kr denge
        return reverseList(head);
    }
};
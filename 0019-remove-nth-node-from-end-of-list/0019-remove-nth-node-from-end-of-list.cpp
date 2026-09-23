class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        // Count nodes
        int count = 0;
        ListNode* temp = head;

        while(temp != NULL) {
            count++;
            temp = temp->next;
        }

        // If removing the first node
        if(n == count) {
            return head->next;
        }

        // Find the node before the target
        int target = count - n;

        ListNode* tmp1 = head;
        int c = 1;

        while(c < target) {
            c++;
            tmp1 = tmp1->next;
        }

        // Remove next node
        tmp1->next = tmp1->next->next;

        return head;
    }
};
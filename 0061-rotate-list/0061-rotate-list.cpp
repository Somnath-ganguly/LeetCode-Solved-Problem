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
#define Node ListNode
#define null NULL
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if (head == null)
            return head;

        Node* last = head;
        int count = 1;

        while (last->next != null) {
            count++;
            last = last->next;
        }
        k = k % count;
        int target = (count - k);

        Node* tmp = head;
        int c = 1;
        while (tmp) {
            if (c == target)
                break;

            c++;
            tmp = tmp->next;
        }
        last->next = head;
        head = tmp->next;
        tmp->next = null;

        return head;
    }
};
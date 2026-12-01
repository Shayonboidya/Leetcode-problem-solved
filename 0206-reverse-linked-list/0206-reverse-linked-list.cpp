class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        if(!head) return NULL;
        if(!head->next) return head;

        ListNode* h = reverseList(head->next);

        ListNode* t = h;

        while(t->next) {
            t = t->next;
        }

        t->next = head;
        head->next = NULL;

        return h;
    }
};
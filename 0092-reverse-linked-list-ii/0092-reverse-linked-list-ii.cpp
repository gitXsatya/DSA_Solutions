class Solution {
public:
    ListNode* reverse(ListNode* head) {
        ListNode* curr = head;
        ListNode* Next = NULL;
        ListNode* prev = NULL;

        while(curr) {
            Next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = Next;
        }

        return prev;
    }

    ListNode* reverseBetween(ListNode* head, int left, int right) {

        ListNode* temp = head;
        ListNode* a = NULL;
        ListNode* b = NULL;
        ListNode* c = NULL;
        ListNode* d = NULL;

        int n = 1;

        while(temp) {
            if(n == left - 1) a = temp;
            if(n == left) b = temp;
            if(n == right) c = temp;
            if(n == right + 1) d = temp;

            n++;
            temp = temp->next;
        }

        // b = original left node
        // c = original right node

        if(a)
            a->next = NULL;

        if(c)
            c->next = NULL;

        // Save reversed head in c
        c = reverse(b);

        if(a)
            a->next = c;
        else
            head = c;

        // b is now the tail
        b->next = d;

        return head;
    }
};
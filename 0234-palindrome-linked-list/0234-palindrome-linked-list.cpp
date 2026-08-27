class Solution {
public:
    ListNode* reverse(ListNode* head){
        ListNode* newnode = new ListNode(100);
        ListNode* prev = NULL;
        ListNode* Next = NULL;
        ListNode* curr = head;
        while(curr){
            Next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = Next; 
        }
        return prev;
    }
    bool isPalindrome(ListNode* head) {
        if(head == NULL || head->next == NULL)
        return true;
        ListNode* fast = head->next;
        ListNode* slow = head;
        while(fast->next !=NULL && fast->next->next !=NULL){
            fast=fast->next->next;
            slow=slow->next;
        }
        ListNode* newhead = reverse(slow->next);
        ListNode* a = head ;
        ListNode* b = newhead ;
        while(b!=NULL){
            if(a->val != b->val) return false;
            a = a->next;
            b = b->next;
        }
        return true;
    }
};
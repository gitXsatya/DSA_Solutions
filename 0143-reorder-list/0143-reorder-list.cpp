class Solution {
public:
    ListNode* reverse(ListNode* Head){
        ListNode* prev = NULL;
        ListNode* Next = NULL;
        ListNode* curr = Head;
        while(curr){
            Next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = Next;
        }
        return prev;
    }
    void reorderList(ListNode* head) {
        if (!head || !head->next)
            return;
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast && fast->next){
            fast = fast->next->next;
            slow = slow->next;
        }
        ListNode* b = reverse(slow->next);
        slow->next = NULL;
        ListNode* a = head;
        ListNode* C = new ListNode(0);
        ListNode* tempa = a;
        ListNode* tempb = b;
        ListNode* tempc = C;
        while(tempa ||tempb){
            if(tempa){
            tempc->next=tempa;
            tempc=tempc->next;
            tempa=tempa->next;
            } 
            if(tempb){
            tempc->next=tempb;
            tempc=tempc->next;
            tempb=tempb->next;
            } 
        }
        tempc->next =NULL; 
    }
};
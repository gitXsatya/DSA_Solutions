class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
         if(head == NULL)
            return head;
        ListNode* temp = head;
        ListNode* dummylow = new ListNode(69);
        ListNode* templow= dummylow;
        ListNode* dummyhigh = new ListNode(69);
        ListNode* temphigh= dummyhigh;
        while(temp!=NULL){
            if(temp->val < x ){
            templow->next = temp;
            temp=temp->next;
            templow=templow->next;
        }
        else if(temp->val >= x){
            temphigh->next = temp;
            temp=temp->next;
            temphigh=temphigh->next;
        }
        }
        templow->next = dummyhigh->next;
        temphigh->next =NULL;
        return dummylow->next;

    }
};
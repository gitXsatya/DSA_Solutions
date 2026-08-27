class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
         if(head == NULL)
            return head;
        ListNode* temp = head;
        ListNode* dummylow = new ListNode(69);
        ListNode* templow= dummylow;
        ListNode* dummyhigh = new ListNode(69);
        ListNode* temphigh= dummyhigh;
        int idx =1;
        while(temp!=NULL){
            if(idx % 2 != 0 ){
            templow->next = temp;
            temp=temp->next;
            templow=templow->next;
        }
        else if(idx %2 == 0){
            temphigh->next = temp;
            temp=temp->next;
            temphigh=temphigh->next;
        }
        idx++;
        }
        templow->next = dummyhigh->next;
        temphigh->next =NULL;
        return dummylow->next;
    }
};
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* NewNode = new ListNode(-31);
        ListNode* tempC = NewNode;
        ListNode* tempA = list1;
        ListNode* tempB = list2;
        if(list1==NULL && list2==NULL) return NULL;
        while(tempA!=NULL && tempB!=NULL){
            if(tempA->val<=tempB->val){
                tempC->next = tempA;
                tempA = tempA->next;
                tempC = tempC->next;
            }
            else if(tempA->val>=tempB->val){
                tempC->next = tempB;
                tempB = tempB->next;
                tempC = tempC->next;
            }    

        }
        if(tempA==NULL){
                tempC->next=tempB;
            }
            if(tempB==NULL){
                tempC->next=tempA;
            }
        return NewNode->next;
    }
};
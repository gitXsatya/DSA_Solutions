class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        ListNode* tail;
        ListNode* temp=head;
        int n=0;
        if(head==NULL || head->next==NULL) return head;
        while(temp!=NULL){
            if(temp->next==NULL) tail=temp;
            n++;
            temp=temp->next;
        }
        temp=head;
        k=k%n;
        if(k==0) return head;
        for(int i=1;i<n-k;i++){
            temp=temp->next;
        }
        tail->next=head;
        head=temp->next;
        temp->next=NULL;
        return head;
    }
};
class Solution {
public:
 ListNode* merge(ListNode* a, ListNode* b){
    ListNode* dummy = new ListNode(-1000);
    ListNode* temp = dummy;
    while(a!=NULL && b!=NULL){
        if(a->val <= b->val){
            temp->next=a;
            a = a->next;
        }
        else if(a->val>b->val){
            temp->next=b;
            b = b->next;
        }
        temp=temp->next;
    }
    while(a!=NULL){
        temp->next = a;
        a=a->next;
        temp=temp->next;
    }
    while(b!=NULL){
        temp->next =b;
        b=b->next;
        temp=temp->next;
    }
    return dummy->next;
 }
    ListNode* sortList(ListNode* head) {
        if(head==NULL || head->next==NULL) return head;
        ListNode* slow = head;
        ListNode* fast = head->next;
        while(fast!=NULL && fast->next!=NULL){
            fast = fast->next->next;
            slow = slow->next;
        }
        ListNode* right = slow->next;
        slow->next = NULL;
        right = sortList(right);
        ListNode *left = head;
        left=sortList(left);
        ListNode* ans = merge(left,right);
        return ans;
    }
};
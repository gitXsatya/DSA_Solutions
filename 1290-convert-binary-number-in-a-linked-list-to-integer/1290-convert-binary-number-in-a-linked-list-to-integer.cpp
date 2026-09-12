class Solution {
public:
    int getDecimalValue(ListNode* head) {
        int count = 0;
        int ans = 0;
        ListNode* temp = head;
        while(temp){
            count++;
            temp=temp->next;
        }
        temp=head;
        count--;
        while(temp){
            if(temp->val == 1) ans+=pow(2,count); 
            temp=temp->next;
            count--;
        }
        return ans;
    }
};
class Solution {
public:
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        vector <ListNode*> ans;
        int size = 0;
        ListNode* temp = head;
        while(temp){
            size++;
            temp=temp->next;
        }
        int len = size/k;
        int rem = size%k;
        temp=head;
        while(temp){
            ListNode* Cnew = new ListNode(0);
            ListNode* tempC = Cnew;
            int s = len;
            if(rem>0) s++;
            rem--;
            for(int i=1;i<=s;i++){
                tempC->next=temp;
                temp=temp->next;
                tempC=tempC->next;
            }
            tempC->next = NULL;
            ans.push_back(Cnew->next);
        }
        if(ans.size()<k){
            int extra = k-ans.size();
            for(int i=1;i<=extra;i++) ans.push_back(NULL);
        }
        return ans;
    }
};
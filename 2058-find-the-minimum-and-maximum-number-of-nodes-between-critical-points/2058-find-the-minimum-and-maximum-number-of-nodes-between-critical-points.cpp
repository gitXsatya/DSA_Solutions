class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        ListNode* a = head;
        ListNode* b = head->next;
        ListNode* c = head->next->next;
        if(c==NULL) return {-1,-1};
        int idx = 1;
        int firstidx = -1;
        int lastidx = -1;
        int first = -1;
        int second = -1;
        int mindis =INT_MAX;
        while(c){
            if(b->val>a->val && b->val>c->val || b->val<a->val && b->val<c->val ){
                if(firstidx==-1) firstidx=idx;
                else lastidx=idx;
                first = second;
                second = idx;
                if(first!=-1){
                int diff = second-first;
                mindis=min(mindis,diff);
                }
                
            }
            idx++;  
            a=a->next;
            b=b->next;
            c=c->next;
        }
        if(lastidx==-1) return {-1,-1};
        int maxdis = lastidx-firstidx;
        return {mindis,maxdis};
    }
};
class Solution {
public:
      // Merge two sorted linked lists
    ListNode* merge(ListNode* a, ListNode* b) {

        if(a == NULL)
            return b;

        if(b == NULL)
            return a;

        // Take smaller node
        if(a->val < b->val) {
            a->next = merge(a->next, b);
            return a;
        }
        else {
            b->next = merge(a, b->next);
            return b;
        }
    }
    ListNode* solve(vector<ListNode*>& lists, int i) {

        // Only one list left
        if(i == lists.size() - 1)
            return lists[i];

        // First merge remaining lists
        ListNode* b = solve(lists, i + 1);

        // Merge current list with result
        return merge(lists[i], b);
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {
       if(lists.size()==0) return NULL;
       return solve(lists,0);
    }
};
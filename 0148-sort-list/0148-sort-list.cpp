class Solution {
public:
    ListNode* sortList(ListNode* head) {
        if(head == NULL || head -> next == NULL)return head;
        vector<int>arr;
        ListNode* temp = head;
        while(temp != NULL){
            arr.push_back(temp -> val);
            temp = temp -> next;
        }
        sort(arr.begin(),arr.end());
        temp = head;
        int i = 0;
        while(temp != NULL){
            temp -> val = arr[i];
            i++;
            temp = temp -> next;
        }
        return head;
    }
};
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        ListNode* NewNode = new ListNode(-31);
        ListNode* tempC = NewNode;

        while(list1 != NULL && list2 != NULL) {

            if(list1->val <= list2->val) {
                tempC->next = list1;
                list1 = list1->next;
            }
            else {
                tempC->next = list2;
                list2 = list2->next;
            }

            tempC = tempC->next;
        }

        if(list1 == NULL)
            tempC->next = list2;
        else
            tempC->next = list1;

        return NewNode->next;
    }
};
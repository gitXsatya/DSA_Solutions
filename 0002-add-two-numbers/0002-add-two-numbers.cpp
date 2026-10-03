/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
 ListNode* reverseLL(ListNode* head){
    ListNode* prev;
    ListNode* dummy = new ListNode(1000);
    ListNode* curr = head;
    ListNode* temp = dummy;
    while(curr!=NULL)
    {
    prev = curr->next ;
    curr->next = temp ;
    temp = curr;
    curr = prev;
    }
    head->next =NULL;
    return temp;
 }
string add(string &str1, string &str2) {
    string res = "";
    int i = str1.length() - 1;
    int j = str2.length() - 1;
    int carry = 0;

    while(i >= 0 || j >= 0) {
        int num1 = 0, num2 = 0;

        if(i >= 0) num1 = str1[i--] - '0';
        if(j >= 0) num2 = str2[j--] - '0';

        int sum = num1 + num2 + carry;

        res += to_string(sum % 10);
        carry = sum / 10;
    }

    if(carry)
        res += to_string(carry);

    reverse(res.begin(), res.end());

    return res;
}
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* new_head1 = reverseLL(l1);
        ListNode* new_head2 = reverseLL(l2);
        ListNode* temp1 = new_head1;
        ListNode* temp2 = new_head2;
        string str1="";
        string str2="";
        while(temp1){
            str1 = str1+to_string(temp1->val);
            temp1=temp1->next;
        }
        while(temp2){
            str2 = str2+to_string(temp2->val);
            temp2=temp2->next;
        }
        string res = add(str1,str2);
        reverse(res.begin(),res.end());
        ListNode* tempdummy = new ListNode(100);
        ListNode* temp = tempdummy;
        int i = 0;
        while(i<res.length()){
            ListNode* tempo = new ListNode(res[i]-'0');
            temp->next = tempo;
            temp = temp->next;
            i++;
        }
        return tempdummy->next;
    }
};
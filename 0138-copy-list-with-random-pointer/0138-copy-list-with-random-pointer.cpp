/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/
class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node* dummy = new Node(100);
        Node* headoriginal = head;
        Node* tempdummy = dummy;
        while(headoriginal){
            Node* temp = new Node(headoriginal->val);
            tempdummy->next = temp;
            tempdummy = tempdummy->next;
            headoriginal = headoriginal->next;
        }
        headoriginal = head;
        tempdummy = dummy->next;
        unordered_map <Node*,Node*> m;
        Node* a = headoriginal;
        Node* b = tempdummy;
        while(a){
            m[a]=b;
            a=a->next;
            b=b->next;
        }
        for(auto x : m){
            Node* originalrandom = x.first->random;
            if(originalrandom!=NULL){
            Node* duplicaterandom = m[originalrandom];
            x.second->random = duplicaterandom;
            }
        }
        return dummy->next;


    }
};
/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    vector <Node*> nodereg;
    void dfs(Node* actual,Node* &clone){
        for(auto neigh:actual->neighbors){
            if(!nodereg[neigh->val]){
                Node* newNode = new Node(neigh->val);
                nodereg[newNode->val]=newNode;
                clone->neighbors.push_back(newNode);
                dfs(neigh,newNode);
            }
            else
            {
                clone->neighbors.push_back(nodereg[neigh->val]);
            }   
        }
    }
    Node* cloneGraph(Node* node) {
        if(node==NULL)return NULL;
        Node* clone = new Node(node->val);
        nodereg.resize(110,NULL);
        nodereg[clone->val]=clone;
        dfs(node,clone);
        return clone;
    }
};
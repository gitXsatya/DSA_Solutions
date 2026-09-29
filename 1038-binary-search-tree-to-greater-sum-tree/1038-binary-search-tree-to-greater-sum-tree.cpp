class Solution {
public:
    int sum=0;
    void halwahaiji(TreeNode* root){
        if(root==NULL) return;
        halwahaiji(root->right);
        root->val+=sum;
        sum=root->val;
        halwahaiji(root->left);
    }
    TreeNode* bstToGst(TreeNode* root) {
        halwahaiji(root);
        return root;
    }
};
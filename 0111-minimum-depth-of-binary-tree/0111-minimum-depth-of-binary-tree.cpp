class Solution {
public:
    int levels(TreeNode* root){
        if(root==NULL) return 0;
        else if(root->left==NULL) return 1+levels(root->right);
        else if(root->right==NULL) return 1+levels(root->left);
        return 1+min(levels(root->left),levels(root->right));
    }
    int minDepth(TreeNode* root) {
        return levels(root);
    }
};
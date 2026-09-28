class Solution {
public:
    int levels(TreeNode* root){
        if(root==NULL) return 0;
        int lst = levels(root->left);
        int rst = levels(root->right);
        if(lst==-1 || rst == -1 ||abs(lst-rst)>1) return-1;
        return 1+max(lst,rst);

    }
    bool isBalanced(TreeNode* root) {
        return levels(root)!=-1;
    }
};
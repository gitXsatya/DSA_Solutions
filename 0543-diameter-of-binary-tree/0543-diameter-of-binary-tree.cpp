class Solution {
public:
    int solve(TreeNode* root,int &res){
        if(root==NULL) return 0;
        int left = solve(root->left,res);
        int right = solve(root->right,res);
        int temp = max(left,right)+1;
        res = max(res,1+left+right);
        return temp;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int res = INT_MIN;
        solve(root,res);
        return res-1;
    }
};
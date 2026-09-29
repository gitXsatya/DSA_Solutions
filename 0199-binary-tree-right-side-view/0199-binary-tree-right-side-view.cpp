class Solution {
public:
    int levels(TreeNode* root){
        if(root==NULL) return 0;
        return 1+max(levels(root->right),levels(root->left));
    }
    void levelorder(TreeNode* root,vector<int>&ans,int k,int level){
        if(root==NULL) return;
        if(k==level){
            ans[level]=root->val;
            return;
        }
        levelorder(root->left,ans,k,level+1);
        levelorder(root->right,ans,k,level+1);

    }
    void view( TreeNode* root,vector<int>&ans){
        int n = ans.size();
        for(int i=0;i<n;i++){
            levelorder(root,ans,i,0);
        }
        return;
    }
    vector<int> rightSideView(TreeNode* root) {
        int n = levels(root);
        vector<int> ans(n);
        view(root,ans);
        return ans;
    }
};
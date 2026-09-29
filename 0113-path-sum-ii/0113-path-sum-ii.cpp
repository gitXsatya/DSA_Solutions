class Solution {
public:
    void sumtraverse(TreeNode* root,vector <int> v,vector<vector<int>> &ans,int targetSum){
        if(root==NULL) return;
            v.push_back(root->val);
            targetSum-=(root->val);
            if(root->left==NULL && root->right==NULL){
                if(targetSum==0){
                    ans.push_back(v);
                    return;
                }
                
            }
        sumtraverse(root->left,v,ans,targetSum);
        sumtraverse(root->right,v,ans,targetSum);

    }
    void traverse(TreeNode* root,vector<vector<int>> &ans,int targetSum){
        vector <int> v;
        sumtraverse(root,v,ans,targetSum);
        return;
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
      vector<vector<int>> ans;
      traverse(root,ans,targetSum);
      return ans;
    }
};
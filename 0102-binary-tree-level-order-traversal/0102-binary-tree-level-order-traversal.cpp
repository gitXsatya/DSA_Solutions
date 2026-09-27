class Solution {
public:
    int levels(TreeNode* root){
        if(root==NULL) return 0;
        return 1+max(levels(root->left),levels(root->right));
    }
    void traversal(TreeNode* root,int levels,int k, vector <int> &v){
        if(root==NULL) return;
        if(k==levels){
            v.push_back(root->val);
            return;
        }
        traversal(root->left,levels,k+1,v);
        traversal(root->right,levels,k+1,v);

    }
    void Lorder(TreeNode* root,vector<vector<int>> &ans){
        int n = levels(root);
        for(int i=1;i<=n;i++){
            vector <int> v;
            traversal(root,i,1,v);
            ans.push_back(v);
        }
        return;
    }
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        Lorder(root,ans);
        return ans;
    }
};
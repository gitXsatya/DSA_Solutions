class Solution {
public:
    int level(TreeNode* root){
        if(root==NULL) return 0;
        return 1+max(level(root->left),level(root->right));
    }
    void leveltraverse(TreeNode* root,int level,int k,vector<int> &v){
        if(root==NULL) return;
        if(level%2==0){
            if(k==level){
            v.push_back(root->val);
            return;
            }
            leveltraverse(root->right,level,k+1,v);
            leveltraverse(root->left,level,k+1,v);
        }
        else if(level%2!=0){
            if(k==level){
            v.push_back(root->val);
            return;
            }
            leveltraverse(root->left,level,k+1,v);
            leveltraverse(root->right,level,k+1,v);
        }
       
    }
    void zigzag(TreeNode* root,vector<vector<int>> &ans){
        int n = level(root);
        for(int i=1;i<=n;i++){
            vector <int> v;
            leveltraverse(root,i,1,v);
            ans.push_back(v);
        }
        return;
    }
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        zigzag(root,ans);
        return ans;
    }
};
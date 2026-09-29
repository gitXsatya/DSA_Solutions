class Solution {
public:
    TreeNode* maketree(vector<int>& nums , int low, int high){
        if(low>high) return NULL;
        int mid = low + (high-low)/2;
        TreeNode* root = new TreeNode(nums[mid]);
        root->left = maketree(nums,low,mid-1);
        root->right=maketree(nums,mid+1,high);
        return root;
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        int n = nums.size();
        return maketree(nums,0,n-1);
    }
};
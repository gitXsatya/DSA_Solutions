class Solution {
public:
    void sumtraverse(TreeNode* root, long long targetSum, int &count) {
        if(root == NULL) return;

        targetSum -= root->val;

        if(targetSum == 0)
            count++;

        sumtraverse(root->left, targetSum, count);
        sumtraverse(root->right, targetSum, count);
    }

    void traverse(TreeNode* root, long long targetSum, int &count) {
        if(root == NULL) return;

        sumtraverse(root, targetSum, count);

        traverse(root->left, targetSum, count);
        traverse(root->right, targetSum, count);
    }

    int pathSum(TreeNode* root, int targetSum) {
        int count = 0;

        traverse(root, targetSum, count);

        return count;
    }
};
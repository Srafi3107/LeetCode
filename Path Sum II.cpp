
class Solution {
public:
    vector<vector<int>> result;
    vector<int> path;

    void dfs(TreeNode* root, int targetSum) {
        if (root == nullptr) {
            return;
        }

        path.push_back(root->val);
        targetSum -= root->val;

        // Check if it's a leaf node
        if (root->left == nullptr && root->right == nullptr) {
            if (targetSum == 0) {
                result.push_back(path);
            }
        }

        // Explore left and right subtrees
        dfs(root->left, targetSum);
        dfs(root->right, targetSum);

        // Backtracking
        path.pop_back();
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        dfs(root, targetSum);
        return result;
    }
};

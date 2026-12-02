/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void dfs(TreeNode* root, int num) {
        if (root == nullptr) {
            return;
        }
        num = num * 10 + root->val;
        if (!root->left && !root->right) {
            ans += num;
            return;
        }
        dfs(root->left, num);
        dfs(root->right, num);
    }
    int ans = 0;
    int sumNumbers(TreeNode* root) {
        dfs(root,0);
        return ans;
    }
};
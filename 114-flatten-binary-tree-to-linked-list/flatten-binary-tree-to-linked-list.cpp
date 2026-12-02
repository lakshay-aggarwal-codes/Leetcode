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
    vector<TreeNode*> arr;
    void pre(TreeNode* root) {
        if (root == nullptr) {
            return;
        }
        arr.push_back(root);
        pre(root->left);
        pre(root->right);
    }
    void flatten(TreeNode* root) {
        if (root == nullptr) {
            return;
        }
        pre(root);
        int n = arr.size();
        for (int i = 0; i < n; i++) {
            TreeNode* head = arr[i];
            head->left = nullptr;
            if (i < n - 1)
                head->right = arr[i + 1];
            else
                head->right = nullptr;
        }
    }
};
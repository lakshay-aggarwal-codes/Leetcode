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
    TreeNode* build(int& postIdx, int inSt, int inEnd, vector<int>& inorder,
                    vector<int>& postorder, unordered_map<int, int>& m) {
        if (inSt > inEnd)
            return NULL;
        int n = inorder.size();
        int root = postorder[postIdx];
        postIdx--;
        int pos = m[root];
        TreeNode* curr = new TreeNode(root);
        curr->right = build(postIdx, pos + 1, inEnd, inorder, postorder, m);
        curr->left = build(postIdx, inSt, pos - 1, inorder, postorder, m);
        return curr;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        if (postorder.empty())
            return NULL;
        unordered_map<int, int> m;
        int n = inorder.size();
        for (int i = 0; i < n; i++) {
            m[inorder[i]] = i;
        }
        int postIdx = n-1;
        return build(postIdx, 0, n - 1, inorder, postorder, m);
    }
};
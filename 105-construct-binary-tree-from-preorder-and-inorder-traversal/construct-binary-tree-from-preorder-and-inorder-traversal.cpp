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
    TreeNode* build(int preSt, int inSt, int inEnd, vector<int>& preorder,
                    vector<int>& inorder, unordered_map<int, int>& m) {
        if (inSt > inEnd)
            return nullptr;
        int root = preorder[preSt];
        int pos = m[root];
        int leftSz = pos - inSt;
        TreeNode* curr = new TreeNode(root);
        curr->left = build(preSt + 1, inSt, pos - 1, preorder, inorder, m);
        curr->right =
            build(preSt + leftSz + 1, pos + 1, inEnd, preorder, inorder, m);
        return curr;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n = preorder.size();
        if (preorder.empty())
            return NULL;
        unordered_map<int, int> m;

        for (int i = 0; i < n; i++) {
            m[inorder[i]] = i;
        }
        return build(0,0,n-1,preorder,inorder,m);
    }
};
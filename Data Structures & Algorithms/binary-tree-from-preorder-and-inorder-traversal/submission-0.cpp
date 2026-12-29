/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int, int> inorderIdx;
        inorderIdx.reserve(inorder.size());
        for (int i = 0; i < static_cast<int>(inorder.size()); i++) {
            inorderIdx[inorder[i]] = i;
        }

        int preIdx = 0;
        return build(preorder, preIdx, inorderIdx, 0, static_cast<int>(inorder.size()) - 1);
    }

private:
    TreeNode* build(const vector<int>& preorder,
                    int& preIdx,
                    const unordered_map<int, int>& inorderIdx,
                    int inLeft,
                    int inRight) {
        if (inLeft > inRight) return nullptr;

        int rootVal = preorder[preIdx++];
        TreeNode* root = new TreeNode(rootVal);

        int mid = inorderIdx.at(rootVal);
        root->left = build(preorder, preIdx, inorderIdx, inLeft, mid - 1);
        root->right = build(preorder, preIdx, inorderIdx, mid + 1, inRight);

        return root;
    }
};
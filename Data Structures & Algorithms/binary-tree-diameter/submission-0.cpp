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
    int diameterOfBinaryTree(TreeNode* root) {
        int mdia = 0;
        height(root, mdia);
        return mdia;
    }
private: 
    int height(TreeNode* root, int& mdia){
        if(!root) return 0;

        int leftH = height(root->left, mdia);
        int rightH = height(root->right, mdia);
        mdia = max(mdia, leftH + rightH);

    return 1 + max(leftH, rightH);
    }
};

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
    int maxPathSum(TreeNode* root) {
        int maxSum = std::numeric_limits<int>::min();
        dfs(root, maxSum);
        return maxSum;
    }

private:
    // Returns the max gain starting at `node` and going down ONE branch (or 0 if dropped).
    int dfs(TreeNode* node, int& maxSum) {
        if (!node) return 0;

        // Clamp negative branch gains to 0 (equivalent to dropping that side).
        int leftGain = std::max(0, dfs(node->left, maxSum));
        int rightGain = std::max(0, dfs(node->right, maxSum));

        // Candidate path that bends/turns at `node` (cannot be extended upward).
        int pathThroughNode = node->val + leftGain + rightGain;
        maxSum = std::max(maxSum, pathThroughNode);

        // Return only ONE branch upward so parent paths stay simple (no forks).
        return node->val + std::max(leftGain, rightGain);
    }
};

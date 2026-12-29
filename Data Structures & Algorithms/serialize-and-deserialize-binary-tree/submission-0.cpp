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

class Codec {
public:
    string serialize(TreeNode* root) {
        std::ostringstream out;
        serializeDFS(root, out);
        return out.str();
    }

    TreeNode* deserialize(string data) {
        std::istringstream in(data);
        return deserializeDFS(in);
    }

private:
    void serializeDFS(TreeNode* node, std::ostringstream& out) {
        if (!node) {
            out << "# ";
            return;
        }
        out << node->val << ' ';
        serializeDFS(node->left, out);
        serializeDFS(node->right, out);
    }

    TreeNode* deserializeDFS(std::istringstream& in) {
        string token;
        if (!(in >> token) || token == "#") {
            return nullptr;
        }

        TreeNode* node = new TreeNode(std::stoi(token));
        node->left = deserializeDFS(in);
        node->right = deserializeDFS(in);
        return node;
    }
};
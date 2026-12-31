class Solution {
private:
    struct TrieNode {
        TrieNode* children[26] = {nullptr};
        string word; // Non-empty when a complete word ends here
    };

    TrieNode* buildTrie(const vector<string>& words) {
        TrieNode* root = new TrieNode();
        for (const string& w : words) {
            TrieNode* curr = root;
            for (char ch : w) {
                int idx = ch - 'a';
                if (curr->children[idx] == nullptr) {
                    curr->children[idx] = new TrieNode();
                }
                curr = curr->children[idx];
            }
            curr->word = w;
        }
        return root;
    }

    void dfs(vector<vector<char>>& board, int r, int c, TrieNode* node, vector<string>& result) {
        char ch = board[r][c];
        if (ch == '#') return;

        int idx = ch - 'a';
        TrieNode* next = node->children[idx];
        if (next == nullptr) return;

        if (!next->word.empty()) {
            result.push_back(next->word);
            next->word.clear(); // Avoid duplicate matches
        }

        // Mark cell as visited for the current path
        board[r][c] = '#';

        static const int dirs[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        for (const auto& d : dirs) {
            int nr = r + d[0];
            int nc = c + d[1];
            if (nr >= 0 && nr < static_cast<int>(board.size()) &&
                nc >= 0 && nc < static_cast<int>(board[0].size())) {
                dfs(board, nr, nc, next, result);
            }
        }

        // Restore cell on backtrack
        board[r][c] = ch;
    }

public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        TrieNode* root = buildTrie(words);
        vector<string> result;

        int rows = static_cast<int>(board.size());
        int cols = static_cast<int>(board[0].size());

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                dfs(board, r, c, root, result);
            }
        }

        return result;
    }
};
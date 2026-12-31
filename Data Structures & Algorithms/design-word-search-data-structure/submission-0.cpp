class WordDictionary {
private:
    struct Node {
        Node* children[26] = {nullptr};
        bool isEnd = false;
    };

    Node* root;

    bool dfs(const string& word, int idx, Node* curr) const {
        if (curr == nullptr) return false;
        if (idx == static_cast<int>(word.size())) return curr->isEnd;

        char ch = word[idx];
        if (ch == '.') {
            for (int i = 0; i < 26; i++) {
                if (curr->children[i] != nullptr && dfs(word, idx + 1, curr->children[i])) {
                    return true;
                }
            }
            return false;
        }

        int c = ch - 'a';
        return dfs(word, idx + 1, curr->children[c]);
    }

public:
    WordDictionary() {
        root = new Node();
    }

    void addWord(string word) {
        Node* curr = root;
        for (char ch : word) {
            int c = ch - 'a';
            if (curr->children[c] == nullptr) {
                curr->children[c] = new Node();
            }
            curr = curr->children[c];
        }
        curr->isEnd = true;
    }

    bool search(string word) {
        return dfs(word, 0, root);
    }
};
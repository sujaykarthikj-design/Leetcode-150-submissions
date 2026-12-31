class PrefixTree {
private:
    struct Node {
        Node* children[26] = {nullptr};
        bool isEnd = false;
    };

    Node* root;

    Node* walk(const string& s) const {
        Node* curr = root;
        for (char ch : s) {
            int idx = ch - 'a';
            if (curr->children[idx] == nullptr) {
                return nullptr;
            }
            curr = curr->children[idx];
        }
        return curr;
    }

public:
    PrefixTree() {
        root = new Node();
    }

    void insert(string word) {
        Node* curr = root;
        for (char ch : word) {
            int idx = ch - 'a';
            if (curr->children[idx] == nullptr) {
                curr->children[idx] = new Node();
            }
            curr = curr->children[idx];
        }
        curr->isEnd = true;
    }

    bool search(string word) {
        Node* node = walk(word);
        return node != nullptr && node->isEnd;
    }

    bool startsWith(string prefix) {
        return walk(prefix) != nullptr;
    }
};
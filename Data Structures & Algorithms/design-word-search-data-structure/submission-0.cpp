class WordDictionary {
    struct TrieNode {
        TrieNode* children[26]{};
        bool isEnd = false;
    };

    TrieNode* root;

    bool dfs(const string& word, int index, TrieNode* node) {
        if (!node) return false;
        if (index == word.size()) return node->isEnd;

        char c = word[index];
        if (c == '.') {
            for (int i = 0; i < 26; i++) {
                if (dfs(word, index + 1, node->children[i])) {
                    return true;
                }
            }
            return false;
        }

        return dfs(word, index + 1, node->children[c - 'a']);
    }

public:
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* curr = root;
        for (char c : word) {
            int idx = c - 'a';
            if (!curr->children[idx]) {
                curr->children[idx] = new TrieNode();
            }
            curr = curr->children[idx];
        }
        curr->isEnd = true;
    }
    
    bool search(string word) {
        return dfs(word, 0, root);
    }
};

class WordDictionary {
public:
    struct Node {
        Node* child[26];
        bool isEnd;

        Node() {
            isEnd = false;
            for (int i = 0; i < 26; i++) {
                child[i] = nullptr;
            }
        }
    };
    Node* root;
    WordDictionary() { root = new Node(); }

    void addWord(string word) {
        Node* curr = root;
        for (char c : word) {
            int idx = c - 'a';
            if (curr->child[idx] == nullptr) {
                curr->child[idx] = new Node();
            }
            curr = curr->child[idx];
        }
        curr->isEnd = true;
    }
    bool dfs(string& word, int i, Node* curr) {
        if (i == word.size())
            return curr->isEnd;
        // normal character
        if (word[i] != '.') {
            int idx = word[i] - 'a';
            if (curr->child[idx] == nullptr)
                return false;
            return dfs(word, i + 1, curr->child[idx]);
        }
        // wild card
        for (int j = 0; j < 26; j++) {
            if (curr->child[j] != nullptr)
                if (dfs(word, i + 1, curr->child[j]))
                    return true;
        }
        return false;
    }

    bool search(string word) { return dfs(word, 0, root); }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */
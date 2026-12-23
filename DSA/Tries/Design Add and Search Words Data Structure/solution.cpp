class WordDictionary {
private:
    struct Node {
        Node* children[26] = {};
        bool isWord = false;
    };

    Node* root;

    bool searchFrom(const string& word, int position, Node* node) {
        if (position == word.size()) {
            return node->isWord;
        }

        char ch = word[position];
        if (ch == '.') {
            for (Node* child : node->children) {
                if (child != nullptr && searchFrom(word, position + 1, child)) {
                    return true;
                }
            }
            return false;
        }

        Node* child = node->children[ch - 'a'];
        return child != nullptr && searchFrom(word, position + 1, child);
    }

public:
    WordDictionary() : root(new Node()) {}

    void addWord(string word) {
        Node* current = root;
        for (char ch : word) {
            int index = ch - 'a';
            if (current->children[index] == nullptr) {
                current->children[index] = new Node();
            }
            current = current->children[index];
        }
        current->isWord = true;
    }

    bool search(string word) {
        return searchFrom(word, 0, root);
    }
};

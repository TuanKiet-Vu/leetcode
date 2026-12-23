class Trie {
private:
    struct Node {
        Node* children[26] = {};
        bool isWord = false;
    };

    Node* root;

    Node* findNode(const string& text) {
        Node* current = root;
        for (char ch : text) {
            int index = ch - 'a';
            if (current->children[index] == nullptr) {
                return nullptr;
            }
            current = current->children[index];
        }
        return current;
    }

public:
    Trie() : root(new Node()) {}

    void insert(string word) {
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
        Node* node = findNode(word);
        return node != nullptr && node->isWord;
    }

    bool startsWith(string prefix) {
        return findNode(prefix) != nullptr;
    }
};

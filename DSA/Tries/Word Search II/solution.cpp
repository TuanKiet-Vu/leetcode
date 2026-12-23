class Solution {
private:
    struct TrieNode {
        TrieNode* children[26] = {};
        string word;
    };

    void dfs(vector<vector<char>>& board, int row, int col, TrieNode* parent,
             vector<string>& result) {
        char ch = board[row][col];
        if (ch == '#') {
            return;
        }

        TrieNode* node = parent->children[ch - 'a'];
        if (node == nullptr) {
            return;
        }

        if (!node->word.empty()) {
            result.push_back(node->word);
            node->word.clear();
        }

        board[row][col] = '#';
        if (row > 0) dfs(board, row - 1, col, node, result);
        if (row + 1 < board.size()) dfs(board, row + 1, col, node, result);
        if (col > 0) dfs(board, row, col - 1, node, result);
        if (col + 1 < board[0].size()) dfs(board, row, col + 1, node, result);
        board[row][col] = ch;
    }

public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        TrieNode* root = new TrieNode();
        for (const string& word : words) {
            TrieNode* current = root;
            for (char ch : word) {
                int index = ch - 'a';
                if (current->children[index] == nullptr) {
                    current->children[index] = new TrieNode();
                }
                current = current->children[index];
            }
            current->word = word;
        }

        vector<string> result;
        for (int row = 0; row < board.size(); ++row) {
            for (int col = 0; col < board[0].size(); ++col) {
                dfs(board, row, col, root, result);
            }
        }
        return result;
    }
};

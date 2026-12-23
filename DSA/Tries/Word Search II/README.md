# Word Search II

## Problem

Given a character board and a list of words, return all words that can be formed by connecting horizontally or vertically adjacent cells without reusing a cell in a word.

## Pattern

* Trie
* Backtracking

## Idea

1. Insert all candidate words into a trie, storing each word at its terminal node.
2. Start a depth-first search from each board cell and follow matching trie edges.
3. Mark a cell while exploring its neighbors, then restore it when backtracking.
4. Clear a found word from its terminal node to avoid duplicate results.

## Complexity

* Time: **O(M × N × 4 × 3^(L - 1))** in the worst case, where `M × N` is the board size and `L` is the maximum word length; the trie prunes paths that cannot match a word.
* Space: **O(S + L)**, where `S` is the total number of characters in the words and `L` is the maximum DFS depth.

# Design Add and Search Words Data Structure

## Problem

Design a data structure that adds words and searches for words, where `.` in a search pattern can match any one letter.

## Pattern

* Trie
* Depth-first search

## Idea

1. Insert each added word into a trie.
2. Search characters along matching trie edges.
3. When the pattern contains `.`, recursively try each existing child; succeed only if the whole pattern reaches a word-ending node.

## Complexity

* Add word: **O(L)**, where `L` is the word length.
* Search: **O(26^L)** in the worst case when many characters are wildcards; ordinary characters follow one trie path.
* Space: **O(S)**, where `S` is the total number of characters in added words.

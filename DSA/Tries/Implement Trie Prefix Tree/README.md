# Implement Trie Prefix Tree

## Problem

Implement a trie with operations to insert a word, search for a complete word, and check whether any inserted word starts with a given prefix.

## Pattern

* Trie

## Idea

1. Store each character as an edge to a child node with the marker isEnd
2. Traverse the trie for inserting word. If any character is in the trie, move on to the next; Otherwise, create a trie .
3. Traverse the trie for `search` and `startsWith`; `search` also checks the final-node marker.

## Complexity

* Insert, search, and prefix search: **O(L)**, where `L` is the input string length.
* Space: **O(S)**, where `S` is the total number of characters in the inserted words.

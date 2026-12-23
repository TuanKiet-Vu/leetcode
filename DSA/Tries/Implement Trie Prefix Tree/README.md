# Implement Trie Prefix Tree

## Problem

Implement a trie with operations to insert a word, search for a complete word, and check whether any inserted word starts with a given prefix.

## Pattern

* Trie

## Idea

1. Store each character as an edge to a child node.
2. Mark the final node of every inserted word.
3. Traverse the trie for `search` and `startsWith`; `search` also checks the final-node marker.

## Complexity

* Insert, search, and prefix search: **O(L)**, where `L` is the input string length.
* Space: **O(S)**, where `S` is the total number of characters in the inserted words.

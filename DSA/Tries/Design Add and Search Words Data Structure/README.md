# Design Add and Search Words Data Structure

## Problem

Design a data structure that adds words and searches for words, where `.` in a search pattern can match any one letter.

## Pattern

* Trie
* Depth-first search

## Idea

### How to addword:
- Turn each character into index to access easily to trie
- If any character does not exist in trie, create a new branch; Otherwise move on to the next trie
- Set isEnd to true when reach the final character
### Search
- If there is a "." in the word, check if the rest of word exists in trie, return True; otherwise return false
- If a character is not included in the trie, return false

## Complexity

* Add word: **O(L)**, where `L` is the word length.
* Search: **O(26^L)** in the worst case, O(L) in the normal word
* Space: **O(L)** in addword, **O(L^2)** in search 

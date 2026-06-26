# Day 13: Advanced String Processing with Tries (Prefix Trees)

This folder covers the Trie, an incredibly fast and specialized non-linear data structure used primarily for extremely efficient information retrieval, pattern matching, and dictionary operations over strings.

## 📖 In-Depth Theory

### 1. Understanding the Trie
A **Trie** (derived from the word re**trie**val), often referred to as a digital tree or prefix tree, is a specialized k-ary search tree used to store dynamic sets or associative arrays where the keys are sequences (usually strings of characters).
- **Core Concept**: Unlike a Binary Search Tree where each node stores an entire key, a node in a Trie *does not* store the key associated with it. Instead, its structural position in the tree defines the key.
- **Structure**: Each path down the tree represents a string. The root node represents an empty string. The edges (or children array indices) represent individual characters. All descendants of any node share a common prefix of the string associated with that specific node.

### 2. The Power of the Trie over Hash Tables
While Hash Tables offer $O(1)$ average lookups, Tries offer unique, deterministic advantages for string processing:
1. **Prefix Matching (Autocomplete)**: Hash tables cannot perform partial matches. Tries inherently group words by common prefixes, making them the standard data structure for implementing Predictive Text and Autocomplete algorithms in search engines and mobile keyboards.
2. **Deterministic Worst-Case**: Hash tables suffer from collisions, meaning worst-case lookup can degrade to $O(N)$. A Trie has zero collisions. Its strict worst-case lookup time is strictly $O(M)$, where $M$ is the length of the string being searched.
3. **Implicit Sorting**: If you traverse a Trie using a standard depth-first search, the words are automatically generated in strict alphabetical order.

### 3. Implementation Details
A typical Trie node for the lowercase English alphabet contains:
- An array of 26 pointers (one for each letter 'a'-'z'), initially all set to `NULL`.
- A boolean flag `isEndOfWord` which is set to `true` to denote that the path from the root to this node constitutes a complete, valid inserted word.

## 💻 Code Implementations
- `trie.c`: A full C implementation of a Trie specifically optimized for lowercase English text. It demonstrates character-by-character insertion, exact word searching, and prefix-matching logic.

### 🚀 Compilation and Execution
```bash
gcc codes/trie.c -o trie
./trie
```

# Day 13: Tries (Prefix Trees)

This folder covers the Trie data structure, typically used for efficient information retrieval over strings.

## Theory

### What is a Trie?
A Trie (derived from re**trie**val), also known as a digital tree or prefix tree, is a type of k-ary search tree used for locating specific keys from within a set. These keys are most often strings.
- Unlike a binary search tree, nodes in the trie do not store their associated key. Instead, a node's position in the tree defines the key with which it is associated.
- All descendants of a node have a common prefix of the string associated with that node.

### Why use a Trie over a Hash Table?
1. **Predictive Text / Autocomplete**: Tries easily allow us to find all words with a common prefix.
2. **No Collisions**: Unlike hash tables, tries don't have collisions so worst-case lookup is strictly $O(M)$ where $M$ is the length of the string.
3. **Alphabetical Ordering**: Printing all words in a trie yields an alphabetically sorted list automatically.

## Code Implementations
- `trie.c`: Implementation of a standard Trie for lowercase English letters, demonstrating insertion and prefix/exact matching searches.

### Compilation
```bash
gcc codes/trie.c -o trie
./trie
```

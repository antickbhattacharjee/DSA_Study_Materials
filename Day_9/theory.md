# Day 9: Hash Tables

This folder covers the implementation of Hash Tables and techniques used for collision resolution.

## Theory

### Hash Tables
A Hash Table is a data structure that stores data in an associative manner. Data is mapped to an array index via a **hash function**. It allows for very fast data retrieval (average $O(1)$ time complexity for search, insert, and delete).

### Hash Functions
A hash function converts a given big phone number or string to a small practical integer value. The mapped integer value is used as an index in the hash table.
- **Example**: `hashIndex = key % TABLE_SIZE`

### Collision Resolution
A collision occurs when two keys hash to the same index. There are two main methods to resolve this:
1. **Separate Chaining**: Making each cell of the hash table point to a linked list of records that have the same hash function value.
2. **Open Addressing**: Finding another open slot within the array itself (e.g., Linear Probing, Quadratic Probing, Double Hashing).

## Code Implementations
- `hash_table.c`: Implementation of a Hash Table that uses a basic modulo hash function and resolves collisions using **Separate Chaining** (linked lists).

### Compilation
```bash
gcc codes/hash_table.c -o hash_table
./hash_table
```

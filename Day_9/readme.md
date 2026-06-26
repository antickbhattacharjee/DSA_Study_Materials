# Day 9: Mastering Hash Tables

This folder explores Hash Tables, one of the most powerful and heavily utilized data structures in computer science, known for its unparalleled data retrieval speeds.

## 📖 In-Depth Theory

### 1. What is a Hash Table?
A **Hash Table** (or Hash Map) is a data structure designed to store data associatively in key-value pairs. It provides almost instantaneous access to data. Under ideal conditions, a Hash Table can execute Search, Insertion, and Deletion operations in constant **$O(1)$** average time complexity.

### 2. The Hash Function
The magic of a Hash Table relies entirely on its **Hash Function**. The hash function takes a large, complex key (like a long string, an email address, or a UUID) and cryptographically or mathematically converts it into a small, practical integer value.
This integer value acts directly as the **array index** where the corresponding data is stored.
- **Simple Example**: `index = key % TABLE_SIZE`. This ensures the resulting index always securely fits within the bounds of the allocated array.

### 3. The Collision Problem
Because the range of possible keys is virtually infinite, but the Hash Table array size is limited, multiple distinct keys will eventually compute to the exact same array index. This inevitable event is called a **Collision**. A robust Hash Table must implement a strategy to resolve these collisions seamlessly.

### 4. Collision Resolution Techniques
1. **Separate Chaining (Open Hashing)**: 
   - Instead of storing a single value at each array index, the index acts as a pointer to a **Linked List**. When a collision occurs, the new element is simply appended to the linked list at that specific index.
   - **Pros**: Easy to implement, table never completely "fills up".
2. **Open Addressing (Closed Hashing)**:
   - All elements are stored directly within the Hash Table array itself. If a collision occurs, the algorithm systematically probes (searches) for the next available, empty slot within the array.
   - **Variants**: Linear Probing (checking the very next slot), Quadratic Probing (checking slots at quadratic intervals), and Double Hashing (using a second hash function to determine the probe interval).

## 💻 Code Implementations
- `hash_table.c`: A complete C implementation of a Hash Table utilizing a modulo-based hash function and implementing **Separate Chaining** via dynamic linked lists to cleanly resolve all collisions.

### 🚀 Compilation and Execution
```bash
gcc codes/hash_table.c -o hash_table
./hash_table
```

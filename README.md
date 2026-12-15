
# Data Structures & Algorithms

This repository documents my journey of learning Data Structures and Algorithms through problem-solving and practical implementation.

**Goal:** Develop strong algorithmic thinking, recognize reusable patterns, and solve problems independently.

## Repository Structure

```text
DSA/
├── 01_Arrays/
├── 02_Linked_List/
├── 03_Recursion/
├── 04_DP/
├── 05_Stacks_Queues/
├── 06_Trees/
├── LeetCode/
├── README.md
└── .gitignore
```

## Current Focus

**Heaps and Priority Queues**

- Binary heap properties and complete binary tree structure
- Min Heap and Max Heap
- Array representation and parent-child index relationships
- C++ STL `priority_queue`
- Max heap and min heap implementation
- Heap-based problem solving
- Time and space complexity analysis

## Recent Progress — December 15, 2026

**Heap Retention — Top K Frequent Elements**

- Reconstructed LeetCode 347 — Top K Frequent Elements independently from a blank editor.
- Used `unordered_map` for frequency counting.
- Implemented a size-k min heap storing `{frequency, element}` pairs.
- Explained why the smallest retained frequency stays at the top.
- Reinforced pair ordering using `greater<pair<int,int>>`.
- Analysed time and space complexity.
- LeetCode: Accepted (26/26 test cases).

**Fresh Heap Problem — Kth Largest Element in a Stream**

- Solved LeetCode 703 using a size-k min heap.
- Maintained the k largest elements while processing incoming stream values.
- Implemented the constructor to process initial elements and maintain the heap size.
- Implemented `add()` to update the heap and return the kth largest element.
- Understood why the priority queue and k must persist as class members.
- LeetCode: Accepted (12/12 test cases).
- Implementation completed independently.

**C++ STL Reinforcement — Priority Queue**

- Explained `greater<pair<int,int>>` and min heap ordering.
- Reinforced lexicographical pair comparison using `.first` and `.second`.
- Understood why `.first` represents frequency and `.second` stores the original element in LC 347.
- Reinforced how `minHeap.top().second` retrieves the original element associated with the smallest frequency.

**Checkpoint Outcome**

- Successfully reconstructed a previously guided heap solution independently.
- Applied the size-k min heap pattern to a fresh streaming problem.
- Demonstrated independent implementation and understanding of heap-based selection.
- Further retention and application will be evaluated through spaced revision and mixed problems.

## Topics and Patterns Practised

- Arrays, strings and hashing
- Two pointers and sliding window
- Binary search and prefix sums
- Recursion and backtracking
- Linked lists and pointer techniques
- Stacks, queues and monotonic stack
- Dynamic programming
- Binary trees and BSTs
- DFS, BFS and tree traversal
- Heaps and Priority Queues

## Selected LeetCode Problems

| Problem | Topic |
|---|---|
| 98 — Validate Binary Search Tree | BST |
| 101 — Symmetric Tree | Binary Tree |
| 110 — Balanced Binary Tree | Binary Tree |
| 173 — Binary Search Tree Iterator | BST / Stack |
| 209 — Minimum Size Subarray Sum | Sliding Window |
| 215 — Kth Largest Element in an Array | Heap / Priority Queue |
| 230 — Kth Smallest Element in a BST | BST |
| 235 — Lowest Common Ancestor of a BST | BST |
| 347 — Top K Frequent Elements | Heap / Hashing |
| 450 — Delete Node in a BST | BST |
| 503 — Next Greater Element II | Monotonic Stack |
| 525 — Contiguous Array | Prefix Sum / Hashing |
| 700 — Search in a Binary Search Tree | BST |
| 701 — Insert into a Binary Search Tree | BST |
| 703 — Kth Largest Element in a Stream | Heap / Priority Queue |
| 739 — Daily Temperatures | Monotonic Stack |

## Problem-Solving Approach

1. Understand the problem and constraints.
2. Identify relevant concepts and patterns.
3. Develop a baseline approach.
4. Optimize where appropriate.
5. Implement independently.
6. Test, debug and examine edge cases.
7. Analyze time and space complexity.
8. Revisit problems to strengthen retention.

## Tools

- C++
- VS Code
- Git & GitHub
- LeetCode
- Striver A2Z

## Goal

Build strong problem-solving skills, understand algorithms from first principles, and develop the ability to independently solve unfamiliar problems for software engineering interviews.

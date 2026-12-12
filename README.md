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

## Recent Progress — December 12, 2026

**Heap Implementation Checkpoint**

- Reconstructed the max heap approach for LeetCode 215 without referring to the previous implementation.
- Reinforced heap ordering and the process of removing the largest `k - 1` elements to retrieve the kth largest.
- Implemented the optimized size-k min heap approach using C++ STL `priority_queue` and `greater<int>`.
- Maintained only the k largest elements by removing the smallest element whenever a larger candidate arrived.
- Understood why `pq.top()` represents the kth largest element after processing the array.
- Compared both approaches and analysed their time and auxiliary space complexities.

**Kth Largest Element in an Array — LeetCode 215**

- Max heap approach: O(n log n) time and O(n) auxiliary space.
- Size-k min heap approach: O(n log k) time and O(k) auxiliary space.
- Both implementations accepted (47/47 test cases each).
- Max heap reconstruction completed independently.
- Min heap implementation completed with step-by-step guidance.

**Checkpoint Outcome**

- Demonstrated understanding of heap properties and C++ priority queues.
- Successfully implemented and tested both max heap and size-k min heap approaches.
- Understood the space and time efficiency trade-offs.
- Independent implementation of unfamiliar heap problems remains to be developed through further practice.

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
| 450 — Delete Node in a BST | BST |
| 503 — Next Greater Element II | Monotonic Stack |
| 525 — Contiguous Array | Prefix Sum / Hashing |
| 700 — Search in a Binary Search Tree | BST |
| 701 — Insert into a Binary Search Tree | BST |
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
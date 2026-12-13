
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

## Recent Progress — December 13, 2026

**Heap Application — Top K Frequent Elements**

- Solved LeetCode 347 — Top K Frequent Elements using a size-k min heap.
- Used `unordered_map` to count element frequencies.
- Stored `{frequency, element}` pairs in a min heap using C++ STL `priority_queue` and `greater<pair<int,int>>`.
- Maintained only the k most frequent elements by removing the smallest frequency whenever heap size exceeded k.
- Extracted the original elements from the remaining heap.
- Compared sorting and heap-based approaches and analysed time and space complexity.
- Implementation completed with step-by-step guidance.
- LeetCode: Accepted (26/26 test cases).

**C++ STL Reinforcement — Priority Queue**

- Revised max heap and min heap behaviour.
- Reinforced `top()`, `push()` and `pop()`.
- Understood why `pop()` does not return the removed element.
- Compared heap-based selection with sorting.

**Checkpoint Outcome**

- Applied heap knowledge to a new problem involving frequency counting.
- Understood how a size-k min heap retains the k highest-frequency elements.
- Demonstrated understanding of priority queue operations and heap-based selection.
- Independent implementation of an unfamiliar heap problem remains to be tested.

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

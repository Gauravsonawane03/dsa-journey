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
├── 07_Heaps/
├── 08_Greedy/
├── LeetCode/
├── README.md
└── .gitignore
```

## Current Focus

**Greedy Algorithms**

- Greedy choice and local optimality
- Greedy vs brute force and dynamic programming
- Sorting-based greedy strategies
- Decision-based greedy strategies
- Two-pointer techniques
- Greedy problem-solving and correctness reasoning
- Time and space complexity analysis

## Recent Progress — December 25, 2026

**Greedy Algorithms — Difference-Based Greedy**

- Studied greedy decision-making using the cost difference between two choices.
- Compared brute-force combinations with greedy sorting.
- Understood how sorting by relative cost differences helps satisfy equal allocation constraints.

**LeetCode 1029 — Two City Scheduling**

- Implemented sorting by `(costA - costB)` in ascending order using a C++ lambda comparator.
- Assigned the first half of people to City A and the remaining half to City B.
- Analysed why the greedy choice minimizes total cost.
- Time Complexity: O(n log n).
- Auxiliary Space: O(log n) for sorting.
- LeetCode: Accepted (50/50 test cases).

**Arrays — Mathematical Approach (Spaced Revision)**

**LeetCode 268 — Missing Number**

- Initially identified a sorting-based approach.
- Derived the mathematical sum approach using the expected range sum and actual array sum.
- Applied `n * (n + 1) / 2 - actualSum` to find the missing number.
- Revised `long long`, `1LL` and integer promotion to prevent intermediate integer overflow.
- Time Complexity: O(n).
- Auxiliary Space: O(1).
- LeetCode: Accepted (122/122 test cases).

**Practice Assessment:** LC1029 implemented independently after guided greedy derivation. LC268 mathematical approach developed with hints and implemented with guidance. Both solutions passed all test cases; independent application to fresh variations remains necessary to establish retention.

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
- Greedy Algorithms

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
| 268 — Missing Number | Arrays / Mathematics |
| 347 — Top K Frequent Elements | Heap / Hashing |
| 450 — Delete Node in a BST | BST |
| 455 — Assign Cookies | Greedy / Sorting / Two Pointers |
| 503 — Next Greater Element II | Monotonic Stack |
| 525 — Contiguous Array | Prefix Sum / Hashing |
| 700 — Search in a Binary Search Tree | BST |
| 701 — Insert into a Binary Search Tree | BST |
| 703 — Kth Largest Element in a Stream | Heap / Priority Queue |
| 739 — Daily Temperatures | Monotonic Stack |
| 860 — Lemonade Change | Greedy / State Tracking |
| 1046 — Last Stone Weight | Heap / Max Heap |
| 1029 — Two City Scheduling | Greedy / Sorting |
| 1710 — Maximum Units on a Truck | Greedy / Sorting |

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
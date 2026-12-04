# Data Structures & Algorithms Journey

This repository documents my DSA learning through structured problem solving, implementation, and interview-oriented practice.

The goal is to develop strong algorithmic thinking, recognize reusable patterns, and solve problems independently.

---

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

---

## Current Focus

**Binary Search Trees, Recursion & Tree Traversal Patterns**

Currently working on:

- Binary tree fundamentals
- Binary Search Tree fundamentals
- BST ordering invariant
- BST search
- BST insertion
- BST validation
- Kth smallest element in a BST
- Inorder traversal and sorted-order property
- Recursive and iterative tree traversal
- Level order traversal using BFS
- Queue-based tree traversal
- Binary tree depth and recursive relationships
- Binary tree diameter
- Binary tree inversion
- Lowest Common Ancestor
- Path Sum
- Balanced Binary Tree
- Symmetric Tree
- Recursion base cases
- Time and auxiliary-space analysis
- Independent implementation
- Pattern recognition
- Testing and debugging
- Retention of previously learned patterns

---

## Recent Progress — December 4, 2026

### Binary Search Trees — Kth Smallest Element

- Reviewed why inorder traversal of a valid BST produces values in sorted ascending order.
- Understood how inorder traversal can identify the Kth smallest element.
- Established that the Kth node visited during inorder traversal is the Kth smallest element.
- Implemented the recursive inorder traversal approach.
- Used shared variables through references to maintain the visited-node counter and answer across recursive calls.
- Implemented early stopping after finding the Kth smallest element.
- Understood how the stopping condition propagates through recursive calls.
- Implemented the iterative inorder traversal approach using `stack<TreeNode*>`.
- Understood how an explicit stack simulates recursive inorder traversal.
- Practised pushing nodes while moving left, popping and processing nodes, and moving into right subtrees.
- Understood why the iterative traversal continues while either the current node exists or the stack is non-empty.
- Solved LeetCode 230 — Kth Smallest Element in a BST using both recursive and iterative approaches.
- Successfully passed all LeetCode test cases with both implementations.
- Tested important edge cases:
  - Single-node BST
  - `k = 1`
  - `k = n`
  - Skewed BST
- Compared recursive and iterative traversal approaches.
- Analyzed both implementations as `O(h + k)` time and `O(h)` auxiliary space, where `h` is the tree height.
- Understood how balanced and skewed tree structures affect traversal stack space.

### Kth Smallest Element Pattern

```text
BST
 ↓
Inorder Traversal
 ↓
Sorted Ascending Sequence
 ↓
Count Visited Nodes
 ↓
Kth Node Visited
 ↓
Return Kth Smallest Element

Recursive → System Call Stack
Iterative → Explicit Stack
```

### LeetCode

- **230 — Kth Smallest Element in a BST**

---

## Traversal Patterns

```text
Preorder:    Root → Left → Right
Inorder:     Left → Root → Right
Postorder:   Left → Right → Root
Level Order: Level by Level using a Queue
```

---

## Current DSA Progress

### Dynamic Programming

- 1D DP
- 2D/Grid DP
- 0/1 Knapsack
- Subset-sum DP
- Unbounded-choice DP
- Memoization
- Tabulation
- Path and cost optimization
- Take/skip decision DP

Problems practised include:

- Climbing Stairs
- House Robber
- Min Cost Climbing Stairs
- Unique Paths
- Unique Paths II
- Longest Increasing Subsequence
- Minimum Path Sum
- 0/1 Knapsack
- Partition Equal Subset Sum
- Coin Change
- Minimum Falling Path Sum

### Binary Search Trees

- BST ordering invariant
- BST search
- BST insertion
- Inorder traversal of BST
- BST validation
- Recursive range validation
- Ancestor constraint propagation
- Strict BST bounds and duplicate handling
- Kth smallest element
- Recursive inorder traversal
- Iterative inorder traversal
- Explicit stack-based traversal
- Early stopping during inorder traversal
- BST search, insertion, validation and traversal complexity

### Pattern Recognition

Patterns practised include:

- Recursion and backtracking
- Take/skip decisions
- Binary search
- Prefix sums and frequency maps
- Two pointers
- Sliding window
- Boyer–Moore voting
- Hash-map complement lookup
- Prefix/suffix products
- Frequency counting
- Bucket-based grouping
- Hashing-based sequence detection
- String grouping using canonical keys
- Monotonic stack
- Stack and queue transformations
- Circular queue
- Stack-based collision simulation
- Dynamic programming
- Fast and slow pointers
- Dummy-node linked-list technique
- Binary tree traversal
- Level order / BFS
- Tree depth recursion
- Binary tree diameter
- Binary tree inversion
- Lowest Common Ancestor
- Path Sum
- Balanced Binary Tree
- Symmetric Tree
- Binary Search Tree
- BST search
- BST insertion
- BST ordering invariant
- Inorder traversal of BST
- BST validation
- Recursive range validation
- Kth smallest element using inorder traversal
- Recursive and iterative traversal
- Explicit stack-based traversal

### LeetCode

- **98 — Validate Binary Search Tree**
- **101 — Symmetric Tree**
- **110 — Balanced Binary Tree**
- **230 — Kth Smallest Element in a BST**
- **700 — Search in a Binary Search Tree**
- **701 — Insert into a Binary Search Tree**

---

## Problem-Solving Approach

1. Understand the problem and constraints.
2. Identify relevant concepts and patterns.
3. Develop a baseline approach.
4. Look for optimization opportunities.
5. Attempt independently.
6. Implement and test.
7. Debug and examine edge cases.
8. Analyze time and auxiliary-space complexity.
9. Review the reasoning.
10. Revisit older patterns through spaced practice.
11. Improve independent problem-solving ability.
12. Commit meaningful work using Git.

The focus is on understanding, implementation, debugging, pattern recognition, and retention rather than maximizing problem count.

---

## Tools

- C++
- VS Code
- Git & GitHub
- LeetCode
- Striver A2Z

---

## Goal

Build strong algorithmic thinking and independent problem-solving ability for software engineering interviews.

The objective is to understand why solutions work, recognize reusable patterns, implement them independently, debug mistakes, analyze complexity, and apply learned patterns to unfamiliar problems.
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
- Inorder traversal and sorted-order property
- Binary tree traversal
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

## Recent Progress — December 3, 2026

### Binary Search Trees — Validation

- Reviewed why inorder traversal of a valid BST produces values in sorted ascending order.
- Understood why checking only immediate children is insufficient for validating a BST.
- Identified how a deep node can satisfy its parent relationship while violating a constraint imposed by an ancestor.
- Learned the valid-range approach for BST validation.
- Used the condition `min < node->val < max` to validate each node.
- Understood how valid ranges are updated during recursion:
  - Left subtree → `(min, node->val)`
  - Right subtree → `(node->val, max)`
- Understood that ancestor constraints must be carried through the recursive calls.
- Implemented recursive BST validation using lower and upper bounds.
- Used strict inequalities so duplicate values are treated as invalid.
- Applied the range-validation approach to LeetCode 98 — Validate Binary Search Tree.
- Successfully passed the LeetCode test cases.
- Tested key edge cases:
  - Single node
  - `nullptr`
  - Valid multi-level BST
  - Deep subtree violation
  - Duplicate values
  - Skewed BST
- Analyzed the solution as `O(n)` time and `O(h)` auxiliary space, where `h` is the tree height.
- Added the solution to the `LeetCode` directory.

### BST Validation Pattern

```text
BST Validation
       ↓
Carry valid range for each node
       ↓
Check min < node->val < max
       ↓
Left  → (min, node->val)
Right → (node->val, max)
       ↓
Validate both subtrees
       ↓
Detect deep ancestor violations
       ↓
O(n) time / O(h) auxiliary space
```

### LeetCode

- **98 — Validate Binary Search Tree**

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
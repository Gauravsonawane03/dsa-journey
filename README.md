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

## Recent Progress — December 2, 2026

### Binary Search Trees

- Learned the fundamental Binary Search Tree ordering invariant.
- Established that for every node, values in the left subtree are smaller and values in the right subtree are greater.
- Understood that the BST ordering property applies to entire subtrees, not only immediate children.
- Derived the BST search pattern:
  - Target smaller than current node → search left.
  - Target greater than current node → search right.
  - Target equal to current node → found.
  - `nullptr` → not found.
- Understood why BST search can discard an entire subtree at each comparison.
- Applied the recursive search pattern to LeetCode 700 — Search in a Binary Search Tree.
- Implemented recursive result propagation using `TreeNode*`.
- Accepted on LeetCode.
- Implemented recursive insertion into a BST.
- Applied the insertion pattern to LeetCode 701 — Insert into a Binary Search Tree.
- Understood how the newly created node is returned through recursion and reconnected to its parent.
- Accepted on LeetCode.
- Connected inorder traversal with the BST ordering invariant.
- Established that inorder traversal of a valid BST produces values in sorted ascending order.
- Reviewed BST search and insertion complexity as a function of tree height.
- Understood that a balanced BST has approximately `O(log n)` height, while a completely skewed BST can have `O(n)` height.
- Reviewed why BST search is more efficient than searching an unrestricted binary tree when the BST remains reasonably balanced.

### BST Pattern

```text
BST Ordering Invariant
        ↓
Compare target with current node
        ↓
Smaller → Left
Greater → Right
Equal → Found
        ↓
Discard the opposite subtree
        ↓
O(h) search / insertion
        ↓
Balanced tree → O(log n)
Skewed tree   → O(n)
```

### LeetCode

- **700 — Search in a Binary Search Tree**
- **701 — Insert into a Binary Search Tree**

---

## Previous Progress — December 1, 2026

### Binary Trees

- Implemented the bottom-up recursion pattern for checking tree balance.
- Used subtree height to determine whether each node is balanced.
- Used `-1` as a sentinel value to propagate an unbalanced subtree.
- Applied the pattern to LeetCode 110 — Balanced Binary Tree.
- Accepted on LeetCode.

- Implemented the mirror-recursion pattern for checking tree symmetry.
- Compared corresponding nodes from the left and right subtrees.
- Used mirrored child comparisons: left-left with right-right, and left-right with right-left.
- Applied the pattern to LeetCode 101 — Symmetric Tree.
- Accepted on LeetCode.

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
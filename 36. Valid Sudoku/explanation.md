# 36. Valid Sudoku

**Difficulty:** Medium  
**Date Solved:** 2026-12-21  
**Pattern:** Hashing / Matrix Traversal  
**Language:** C++

## Approach

The Sudoku board is validated by checking three separate
constraints: row uniqueness, column uniqueness, and
3x3 sub-box uniqueness.

An unordered set is used to track previously encountered
digits within each row, column, and sub-box.

Empty cells, represented by '.', are ignored.

If a digit already exists in the current unordered set,
the board violates a Sudoku constraint and false is
returned immediately.

The 3x3 sub-boxes are traversed by calculating each
cell's row and column indices using integer division
and modulo operations.

If all three constraints are satisfied, the board
is valid and true is returned.

## Implementation

1. Determine the dimensions of the Sudoku board.
2. Iterate through each row using an unordered set
   to detect duplicate digits.
3. Iterate through each column using an unordered set
   to detect duplicate digits.
4. Iterate through each of the nine 3x3 sub-boxes.
5. Calculate the coordinates of each cell using:

   row = (box / 3) * 3 + cell / 3
   col = (box % 3) * 3 + cell % 3

6. Ignore empty cells during each traversal.
7. Return false immediately if a duplicate is detected.
8. Return true if all constraints are satisfied.

## Complexity Analysis

- **Time Complexity:** O(n^2) — Every cell is examined
  three times: once for its row, once for its column,
  and once for its sub-box.
- **Auxiliary Space Complexity:** O(n) — Only one
  unordered set containing at most n digits is needed
  at a time.

For the fixed 9x9 Sudoku board, both time and auxiliary
space complexity are technically O(1).

## Notes

- Utilizes average O(1) unordered set membership lookups.
- Terminates immediately upon detecting an invalid
  configuration.
- Does not modify the input board.
- Integer division identifies the starting coordinates
  of each sub-box.
- Modulo operations determine the relative position
  of each cell within a sub-box.
- The row and column sets could use char instead of int
  to match the board's underlying data type.
- All three constraints could alternatively be checked
  during a single traversal using separate sets.
- Boolean arrays or bitmasks could replace the unordered
  sets to reduce constant-factor overhead.
- A valid Sudoku board is not necessarily solvable.
- Achieves optimal asymptotic time complexity.

## Links

- [LeetCode Problem](https://leetcode.com/problems/valid-sudoku/)
- [Solution](./solution.cpp)
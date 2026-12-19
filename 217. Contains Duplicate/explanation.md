# 217. Contains Duplicate

**Difficulty:** Easy  
**Date Solved:** 2026-12-18  
**Pattern:** Hashing / Set-Based Duplicate Detection  
**Language:** C++

## Approach

An unordered set is used to store all unique elements 
from the input vector.

Since an unordered set does not allow duplicate values,
inserting a duplicate element will not increase the size
of the set.

After inserting all elements, compare the size of the
unordered set with the size of the input vector.

If the sizes differ, at least one duplicate exists.
Otherwise, every element in the input vector is unique.

## Implementation

1. Initialize an unordered set.
2. Iterate through the input vector.
3. Insert each element into the unordered set.
4. Compare the size of the set with the size of the vector.
5. Return true if the sizes differ.
6. Otherwise, return false.

## Complexity Analysis

- **Time Complexity:** O(n) — The input vector is traversed
  once, with average O(1) hash set insertions.
- **Auxiliary Space Complexity:** O(n) — The unordered set
  may store up to n unique elements.

## Notes

- Avoids the O(n^2) complexity of the brute-force approach.
- Utilizes the uniqueness property of unordered sets.
- Handles negative values and multiple occurrences of
  duplicate elements.
- Does not require sorting or modifying the input vector.
- The conditional return statement can be simplified to
  `return st.size() != nums.size();`.
- The solution could terminate early by checking whether
  an element already exists before inserting it, or by
  checking the boolean result of the insertion.
- Achieves optimal asymptotic time complexity on average.

## Links

- [LeetCode Problem](https://leetcode.com/problems/contains-duplicate/)
- [Solution](./solution.cpp)
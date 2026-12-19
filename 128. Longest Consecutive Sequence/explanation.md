# 128. Longest Consecutive Sequence

**Difficulty:** Medium  
**Date Solved:** 2026-10-17
**Pattern:** Hashing / Sequence Detection  
**Language:** C++

## Approach

An unordered set is initialized using the elements of the
input vector, removing duplicates and allowing average
O(1) membership lookups.

For each element in the set, check whether its predecessor
exists. If the predecessor does not exist, the current
element is the beginning of a consecutive sequence.

Starting from this element, repeatedly check whether the
next consecutive integer exists in the set, incrementing
the sequence length until the sequence ends.

The maximum sequence length is maintained throughout
the traversal and returned as the result.

By only expanding sequences from their smallest element,
redundant traversals of consecutive elements are avoided.

## Implementation

1. Initialize an unordered set using the input vector.
2. Initialize the maximum sequence length to zero.
3. Iterate through each unique element in the set.
4. Check whether the predecessor of the current element
   exists in the set.
5. If the predecessor does not exist, initialize a new
   sequence with a length of one.
6. While the successor of the current sequence element
   exists, increment the current element and sequence length.
7. Update the maximum sequence length if the current
   sequence is longer.
8. Return the maximum sequence length.

## Complexity Analysis

- **Time Complexity:** O(n) — Constructing the unordered
  set takes O(n) on average. Each unique element is examined,
  and each consecutive sequence is expanded only once.
- **Auxiliary Space Complexity:** O(n) — The unordered set
  may store up to n unique elements.

## Notes

- Avoids the O(n log n) time complexity of sorting.
- Utilizes average O(1) unordered set membership lookups.
- Automatically eliminates duplicate elements.
- Handles negative values and empty input vectors.
- Checking for a predecessor ensures that sequences are
  only traversed from their smallest element.
- Despite the nested while loop, the overall time complexity
  remains O(n) because sequences are not traversed repeatedly.
- The maximum length update can be simplified to
  `out = max(out, length);`.
- Achieves optimal asymptotic time complexity on average.

## Links

- [LeetCode Problem](https://leetcode.com/problems/longest-consecutive-sequence/)
- [Solution](./solution.cpp)
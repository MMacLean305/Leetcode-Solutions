# 238. Product of Array Except Self

**Difficulty:** Medium  
**Date Solved:** 2026-12-18  
**Pattern:** Prefix and Suffix Products  
**Language:** C++

## Approach

The product of all elements except the current element can be 
calculated by multiplying the product of all elements before it 
(prefix) by the product of all elements after it (suffix).

Instead of maintaining separate prefix and suffix arrays, both 
products are accumulated using two integer variables and stored 
directly in the output vector. This eliminates the need for 
additional arrays or division.

## Implementation

1. Initialize an output vector of size `n` with all elements set to `1`.
2. Initialize the prefix and suffix products to `1`.
3. Traverse the input from left to right, storing the running prefix 
   product in each output position before updating the prefix.
4. Traverse the input from right to left, multiplying each output 
   element by the running suffix product before updating the suffix.
5. Return the output vector.

## Complexity Analysis

- **Time Complexity:** O(n) — Two linear traversals of the input 
  array. O(2n) simplifies to O(n).
- **Auxiliary Space Complexity:** O(1) — Only two product variables 
  and loop counters are required, excluding the output vector.

## Notes

- Handles arrays containing zeros without requiring special cases.
- Avoids division entirely.
- Achieves optimal asymptotic time and auxiliary space complexity.
- Both traversals could be combined into a single loop, but doing 
  so would not improve asymptotic complexity.

## Links

- [LeetCode Problem](https://leetcode.com/problems/product-of-array-except-self/)
- [Solution](./solution.cpp)
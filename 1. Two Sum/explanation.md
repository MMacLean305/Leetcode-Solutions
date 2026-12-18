# 1. Two Sum

**Difficulty:** Easy  
**Date Solved:** 2026-12-17  
**Pattern:** Hashing / Complement Lookup  
**Language:** C++

## Approach

For each element in the input vector, calculate the complement 
required to reach the target sum.

An unordered map stores the complements of previously visited 
elements as keys and their corresponding indices as values.

If the current element exists as a key in the map, a previously 
visited element requires the current element to reach the target. 
The indices of both elements are then added to the output vector.

This allows the solution to be found in a single traversal 
without comparing every possible pair of elements.

## Implementation

1. Initialize an unordered map and an output vector.
2. Iterate through the input vector.
3. Calculate the complement of the current element by 
   subtracting it from the target.
4. Check whether the current element exists as a key in 
   the map.
5. If a match exists, append the current index and the 
   stored index to the output vector.
6. Store the calculated complement and current index 
   in the map.
7. Return the output vector.

## Complexity Analysis

- **Time Complexity:** O(n) — The input vector is traversed 
  once, with average O(1) hash map lookups and insertions.
- **Auxiliary Space Complexity:** O(n) — The unordered map 
  may store up to n complement-index pairs.

## Notes

- Avoids the O(n^2) complexity of the brute-force approach.
- Stores complements rather than the original element values.
- Performing the lookup before insertion prevents an element 
  from being paired with itself.
- Handles duplicate and negative values.
- The expression target - displ can be simplified to nums[i].
- The solution could return immediately upon finding a valid 
  pair because the problem guarantees exactly one solution.
- Achieves optimal asymptotic time complexity on average.

## Links

- [LeetCode Problem](https://leetcode.com/problems/two-sum/)
- [Solution](./solution.cpp)
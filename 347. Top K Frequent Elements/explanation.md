# 347. Top K Frequent Elements

**Difficulty:** Medium  
**Date Solved:** 2026-12-18  
**Pattern:** Hashing / Max Heap  
**Language:** C++

## Approach

An unordered map is used to count the frequency of each 
distinct element in the input vector.

A max heap stores pairs containing the frequency and value 
of each distinct element. Since the frequency is the first 
element of each pair, the priority queue prioritizes elements 
with higher frequencies.

The k most frequent elements can then be retrieved by 
repeatedly extracting the top element of the heap.

## Implementation

1. Initialize an output vector, a priority queue, and an 
   unordered map.
2. Traverse the input vector and count the frequency of 
   each element using the unordered map.
3. Iterate through the map, inserting each frequency-value 
   pair into the max heap.
4. Extract the top element from the heap k times, appending 
   its corresponding value to the output vector.
5. Return the output vector.

## Complexity Analysis

- **Time Complexity:** O(n + m log m + k log m) — Counting 
  frequencies requires O(n) average time, inserting m distinct 
  elements into the heap requires O(m log m), and extracting 
  k elements requires O(k log m). The worst-case time 
  complexity is O(n log n).
- **Auxiliary Space Complexity:** O(m) — The unordered map 
  and priority queue each store m distinct elements, where 
  m <= n.

## Notes

- Uses a max heap to prioritize elements by frequency.
- The order of elements with equal frequencies is determined 
  by their numerical values in the priority queue.
- A min heap limited to k elements could improve the time 
  complexity to O(n + m log k) for k >= 2.
- Bucket sort provides an alternative O(n) solution.
- The initial check for nums.size() < k is unnecessary 
  because the problem guarantees that k does not exceed 
  the number of distinct elements.

## Links

- [LeetCode Problem](https://leetcode.com/problems/top-k-frequent-elements/)
- [Solution](./solution.cpp)
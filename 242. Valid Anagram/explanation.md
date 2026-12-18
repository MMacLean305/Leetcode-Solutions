# 242. Valid Anagram

**Difficulty:** Easy  
**Date Solved:** 2026-12-17  
**Pattern:** Frequency Counting  
**Language:** C++

## Approach

Two strings are anagrams if they contain the same characters 
with identical frequencies, regardless of their order.

A fixed-size integer array of length 26 represents the 
frequency of each lowercase English letter. The frequency 
of each character in the first string is incremented, while 
the frequency of each character in the second string is 
decremented.

If all frequency counters equal zero after traversal, 
the two strings are anagrams.

## Implementation

1. Return false if the strings have different lengths.
2. Initialize a frequency array of size 26 with all 
   elements set to zero.
3. Traverse both strings simultaneously, incrementing the 
   frequency of each character in s and decrementing the 
   frequency of each character in t.
4. Check the frequency array for nonzero values.
5. Return false if a nonzero value is found.
6. Otherwise, return true.

## Complexity Analysis

- **Time Complexity:** O(n) — Both strings are traversed 
  simultaneously, followed by a constant-size frequency 
  array traversal.
- **Auxiliary Space Complexity:** O(1) — The frequency array 
  contains exactly 26 integers regardless of input size.

## Notes

- Avoids the O(n log n) cost of sorting both strings.
- A fixed-size array eliminates hash map overhead.
- Different string lengths allow for an immediate rejection.
- Assumes all input characters are lowercase English letters.
- Achieves optimal asymptotic time and space complexity.

## Links

- [LeetCode Problem](https://leetcode.com/problems/valid-anagram/)
- [Solution](./solution.cpp)
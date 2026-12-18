# 49. Group Anagrams

**Difficulty:** Medium  
**Date Solved:** 2026-12-18  
**Pattern:** Hashing / Frequency Counting  
**Language:** C++

## Approach

Two strings are anagrams if they contain the same characters 
with the same frequencies, regardless of their order.

A 26-character frequency string is used to represent the 
character distribution of each input string. This frequency 
string serves as the key in an unordered map, where each 
key maps to a vector of strings sharing the same character 
distribution.

This avoids sorting each string and allows anagrams to be 
grouped in linear time relative to the total input size.

## Implementation

1. Initialize an output vector and an unordered map.
2. Iterate through each string in the input vector.
3. Initialize a frequency string of length 26 with all 
   values set to zero.
4. Iterate through each character, incrementing its 
   corresponding frequency using its offset from 'a'.
5. Insert the original string into the map using its 
   frequency string as the key.
6. Iterate through the map and append each group of 
   anagrams to the output vector.
7. Return the output vector.

## Complexity Analysis

- **Time Complexity:** O(nk) — Each character of each input 
  string is visited once, where n is the number of strings 
  and k is the maximum string length.
- **Auxiliary Space Complexity:** O(nk) — The unordered map 
  stores copies of the input strings and their frequency keys.

## Notes

- Frequency counting avoids the O(k log k) cost of sorting 
  each individual string.
- The frequency string has a constant length of 26.
- The order of the resulting anagram groups is not guaranteed 
  because an unordered map is used.
- The implementation assumes all input characters are 
  lowercase English letters.
- Using char values as frequency counters is sufficient under 
  the problem's constraints, but may overflow for longer strings.

## Links

- [LeetCode Problem](https://leetcode.com/problems/group-anagrams/)
- [Solution](./solution.cpp)
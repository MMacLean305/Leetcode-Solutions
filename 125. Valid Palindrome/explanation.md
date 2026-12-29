# 125. Valid Palindrome

- **Difficulty:** Easy
- **Date Solved:** 2026-12-29
- **Pattern:** Two Pointers
- **Language:** C++

## Approach

I use two pointers to compare characters from opposite ends of
the string while ignoring non-alphanumeric characters and
differences in capitalization.

I initialize one pointer at the beginning of the string and
another at the end.

During each iteration, I perform the following steps:

1. Increment the left pointer until it reaches an alphanumeric character.
2. Decrement the right pointer until it reaches an alphanumeric character.
3. Convert both characters to lowercase and compare them.
4. If the characters differ, return false.
5. Otherwise, move both pointers inward.

If the pointers meet or cross without finding a mismatch, the
string is a valid palindrome.

This approach avoids creating a separate string containing only
lowercase alphanumeric characters, allowing the solution to
maintain constant auxiliary space.

## Implementation

```cpp
class Solution {
public:
    bool isPalindrome(string s) {
        int start = 0;
        int end = s.size() - 1;
        while (start < end){
            while(start < end && !isalnum(s[start])){
                start++;
            }
            while(start < end && !isalnum(s[end])){
                end--;
            }
            if(tolower(s[start]) != tolower(s[end])){
                return false;
            }
            start++;
            end--;
        }
        return true;
    }
};
```

## Complexity Analysis

- **Time Complexity:** O(n)
  - Both pointers move inward throughout the algorithm.
  - Despite the nested while loops, each character is examined
    a constant number of times.

- **Space Complexity:** O(1) auxiliary space
  - Only two integer pointers are maintained.
  - No additional string or data structure is created within
    the algorithm.

## Notes

- My initial thought was to use a set, but sets do not preserve
  the original ordering and frequency of characters.
- The two-pointer approach allows characters to be compared
  directly from opposite ends of the string.
- `isalnum()` determines whether a character is a letter or digit.
- `tolower()` converts uppercase characters to lowercase.
- Remember to pass the character at an index into these functions,
  rather than the index itself.
- Both inner loops must check `start < end` to prevent
  out-of-bounds access.
- Both pointers must move inward after a successful comparison.
- Strings containing only non-alphanumeric characters are
  considered valid palindromes.

## Links

- [LeetCode Problem](https://leetcode.com/problems/valid-palindrome/)
- [Related Problem - Two Sum II](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/)
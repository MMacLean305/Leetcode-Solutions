# 3. Longest Substring Without Repeating Characters

- **Difficulty:** Medium
- **Pattern:** Sliding Window / Hashing
- **Language:** C++
- **Problem:** [LeetCode 3](https://leetcode.com/problems/longest-substring-without-repeating-characters/)

## Approach

The goal is to find the longest contiguous substring containing
no duplicate characters.

A variable-size sliding window allows us to maintain a valid
substring while traversing the string in a single pass. An
unordered set provides efficient duplicate detection.

- `start` represents the left boundary of the window.
- `end` represents the right boundary of the window.
- `seen` stores the unique characters currently in the window.
- `out` stores the maximum valid substring length encountered.

For each iteration:

1. Check whether the character at `end` already exists in `seen`.
2. While a duplicate exists, remove the character at `start`
   from the set and increment `start`.
3. Insert the character at `end` into the set.
4. Update the maximum substring length using `end - start + 1`.
5. Increment `end` to expand the window.

## Solution

```cpp
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.empty()){
            return 0;
        }

        int out = 1;
        int start = 0;
        int end = 1;
        unordered_set<char> seen;
        seen.insert(s[0]);

        while(end < s.size()){
            while(seen.count(s[end])){
                seen.erase(s[start]);
                start++;
            }

            seen.insert(s[end]);
            out = max(out, end - start + 1);
            end++;
        }

        return out;
    }
};
```

## Example Walkthrough

Input: `s = "abcbd"`

| Start | End | Window | Max Length | Action |
|-------|-----|--------|------------|--------|
| 0 | 0 | `"a"` | 1 | Initialize window |
| 0 | 1 | `"ab"` | 2 | Insert `b` |
| 0 | 2 | `"abc"` | 3 | Insert `c` |
| 2 | 3 | `"cb"` | 3 | Remove `a` and `b`, insert `b` |
| 2 | 4 | `"cbd"` | 3 | Insert `d` |

Output: `3`

Both `"abc"` and `"cbd"` are valid substrings of length 3.

## Why This Works

The sliding window maintains the invariant that every character
within the current window is unique after each iteration.

Whenever a duplicate character is encountered, the left boundary
advances until the previous occurrence of that character has
been removed.

This preserves the longest possible valid substring ending at
the current right boundary.

Since every possible ending position is evaluated, the maximum
valid substring length is guaranteed to be found.

## Why Use a While Loop Instead of an If Statement?

A duplicate character may exist anywhere within the current window.

For example, consider the window `"abc"` with an incoming `b`.

Removing only `a` would leave `"bc"`, which still contains `b`.
The previous `b` must also be removed before inserting the new one.

Using a while loop ensures that the window becomes valid before
calculating its length.

## Complexity Analysis

### Time Complexity: O(n) Average

- The right pointer traverses the string once.
- The left pointer advances at most `n` times.
- Each character occurrence is inserted once and removed at most once.
- Unordered set operations take O(1) time on average.

Despite the nested while loops, neither pointer moves backward.

Therefore, the total time complexity is O(n + n) = O(n).

### Space Complexity: O(min(n, k))

- `n` represents the length of the string.
- `k` represents the size of the character set.
- The unordered set contains only unique characters within
  the current window.

For a fixed-size character set, auxiliary space is O(1).

## Edge Cases

| Input | Output | Reason |
|-------|--------|--------|
| `""` | 0 | Empty string |
| `"a"` | 1 | Single character |
| `"aaaa"` | 1 | All characters are identical |
| `"abcde"` | 5 | All characters are unique |
| `"abba"` | 2 | Requires removing multiple characters |
| `"pwwkew"` | 3 | Longest valid substring is `"wke"` |

## Key Takeaways

- Variable-size sliding windows are useful for finding the
  longest contiguous sequence satisfying a condition.
- Hash sets provide efficient duplicate detection.
- Expand the window to explore new candidates and shrink it
  whenever the validity condition is violated.
- The inclusive window length is calculated using `end - start + 1`.
- Nested loops can still achieve linear time complexity when
  both pointers move exclusively forward.
- Maintaining information about the current window avoids
  redundant computation.
# 167. Two Sum II - Input Array Is Sorted

- **Difficulty:** Medium
- **Date Solved:** 2026-12-28
- **Pattern:** Two Pointers
- **Language:** C++

## Approach

Since the input array is sorted in non-decreasing order, I can use
two pointers to efficiently find the pair that sums to the target.

I initialize one pointer at the beginning of the array and another
at the end.

During each iteration, I calculate the sum of the values at both
pointers.

- If the sum equals the target, return both indices using 1-based indexing.
- If the sum is less than the target, increment the left pointer.
- If the sum is greater than the target, decrement the right pointer.

This works because if the sum is too large, even the smallest
remaining element cannot form a valid pair with the largest
remaining element. Therefore, the largest element can be eliminated.

Similarly, if the sum is too small, even the largest remaining
element cannot form a valid pair with the smallest remaining
element.

Each iteration eliminates one possible candidate until the
solution is found.

## Implementation

```cpp
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> out;
        int end_ind = numbers.size() - 1;
        int start_ind = 0;
        while(start_ind < end_ind){
            int sum = numbers[start_ind] + numbers[end_ind];
            if(sum == target){
                out.push_back(start_ind + 1);
                out.push_back(end_ind + 1);
                return out;
            }
            if(sum < target){
                start_ind++;
            }
            else{
                end_ind--;
            }
        }
        return out;
    }
};
```

## Complexity Analysis

- **Time Complexity:** O(n)
  - Each iteration moves one pointer inward.
  - There are at most n - 1 iterations.

- **Space Complexity:** O(1)
  - Only a constant number of variables are maintained.
  - The output vector contains exactly two indices.

## Notes

- My initial approach was to iterate through the array and use
  binary search to find each element's complement, resulting in
  O(n log n) time complexity.
- The sorted nature of the array allows the two-pointer approach
  to achieve O(n) time complexity.
- Unlike the original Two Sum problem, a hash map is unnecessary.
- Remember to calculate the sum of the values at the indices,
  rather than the indices themselves.
- Both pointers should move inward.
- The condition `start_ind < end_ind` prevents using the same
  element twice.
- Remember to account for 1-based indexing when returning the
  solution.

## Links

- [LeetCode Problem](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/)
- [Related Problem - Two Sum](https://leetcode.com/problems/two-sum/)
# 11. Container With Most Water

- **Difficulty:** Medium
- **Date Solved:** 2026-12-29
- **Pattern:** Two Pointers / Greedy
- **Language:** C++

## Approach

I use two pointers initialized at opposite ends of the array to
maximize the initial width of the container.

The amount of water a container can hold is determined by the
shorter of the two walls multiplied by the distance between them.

Area = min(height[start], height[end]) * (end - start)

During each iteration, I perform the following steps:

1. Determine the height of the shorter wall.
2. Calculate the area of the current container.
3. Update the maximum area if the current area is greater.
4. Move the pointer corresponding to the shorter wall inward.

Since the width decreases with every iteration, the only way to
increase the area is to increase the height of the shorter wall.

Moving the taller wall would decrease the width while leaving
the maximum possible water height unchanged or smaller.
Therefore, I can safely eliminate the shorter wall from
consideration.

Once the pointers meet, I return the maximum area encountered
throughout the traversal.

## Implementation

```cpp
class Solution {
public:
    int maxArea(vector<int>& height) {
        int start = 0;
        int end = height.size() - 1;
        int max = 0;
        while(start < end){
            int vert = height[start];
            if(height[end] < vert){
                vert = height[end];
            }
            int vol = vert * (end - start);
            if(vol > max){
                max = vol;
            }
            if (height[start] < height[end]) {
                start++;
            }
            else {
                end--;
            }
        }
        return max;
    }
};
```

## Complexity Analysis

- **Time Complexity:** O(n)
  - Each iteration moves one pointer inward.
  - There are exactly n - 1 iterations.
  - Each iteration performs constant-time operations.

- **Space Complexity:** O(1)
  - Only a constant number of integer variables are maintained.
  - No additional data structures are required.

## Notes

- My initial intuition was to use two pointers starting at
  opposite ends of the array.
- The shorter wall determines the maximum water height because
  any additional water would spill over it.
- The walls between the two selected boundaries have no effect
  on the current container's area.
- Always move the pointer corresponding to the shorter wall.
- If both walls have equal heights, either pointer can be moved.
- Keep track of the maximum area throughout the traversal since
  the area does not necessarily increase with each iteration.
- Sorting the array would destroy the original distances between
  walls and produce incorrect results.
- The brute-force approach would check every possible pair of
  walls, resulting in O(n²) time complexity.
- `std::min()` and `std::max()` could be used to simplify the
  implementation.

## Links

- [LeetCode Problem](https://leetcode.com/problems/container-with-most-water/)
- [Related Problem - Two Sum II](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/)
- [Related Problem - Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water/)
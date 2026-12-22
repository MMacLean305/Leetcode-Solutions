# 1288. Remove Covered Intervals

**Difficulty:** Medium  
**Date Solved:** 2026-12-21  
**Pattern:** Sorting / Greedy / Intervals  
**Language:** C++

## Approach

The intervals are sorted in ascending order based on
their starting positions.

If two intervals have the same starting position,
they are sorted in descending order based on their
ending positions. This ensures that the larger interval
is encountered before any interval it covers.

A variable maintains the maximum ending position
encountered during the traversal.

Because the intervals are sorted by starting position,
an interval is covered if its ending position is less
than or equal to the maximum ending position.

If an interval extends beyond the maximum ending
position, it is not covered by any previously visited
interval. The count and maximum ending position are
then updated.

## Implementation

1. Sort the intervals by starting position in
   ascending order.
2. For intervals with identical starting positions,
   sort by ending position in descending order.
3. Initialize the maximum ending position and
   remaining interval count to zero.
4. Iterate through the sorted intervals.
5. Check whether the current interval's ending
   position exceeds the maximum ending position.
6. If it does, increment the count and update the
   maximum ending position.
7. Otherwise, the current interval is covered
   and is ignored.
8. Return the remaining interval count.

## Complexity Analysis

- **Time Complexity:** O(n log n) — Sorting requires
  O(n log n) time, followed by an O(n) traversal.
- **Auxiliary Space Complexity:** O(log n) — The sorting
  algorithm requires logarithmic stack space. The
  subsequent traversal uses O(1) additional space.

## Notes

- Avoids the O(n^2) complexity of comparing every
  possible pair of intervals.
- Uses a custom lambda comparator with std::sort.
- Sorting identical starting positions by descending
  ending position is essential for correctness.
- The maximum ending position is a running maximum,
  not necessarily the ending position of the
  immediately preceding interval.
- Covered intervals do not need to be physically
  removed from the input vector.
- Modifies the original input vector through sorting.
- The variable max could be renamed to maxEnd for
  clarity and to avoid shadowing std::max.
- Initializing max to zero is safe under the given
  problem constraints.
- Achieves optimal asymptotic time complexity for
  the comparison-based sorting approach.

## Links

- [LeetCode Problem](https://leetcode.com/problems/remove-covered-intervals/)
- [Solution](./solution.cpp)
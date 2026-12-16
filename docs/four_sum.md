# 18. 4Sum

**Topic:** Arrays · Sorting / two pointers  
**Difficulty:** Medium

## Approach
Sort the input, fix the first two indices, and search the remaining suffix with two pointers. Compare the four-value sum with the target and move the appropriate pointer. Skip repeated values at each level so each value quadruplet is counted once.

## Complexity
- Time: O(n³), after O(n log n) sorting
- Auxiliary space: O(1), excluding sorting

## Notes and tests
The local helper counts unique quadruplets rather than constructing LeetCode's required output array. Uses a 64-bit intermediate sum. Tests the standard example, repeated values, and no-solution input. The array is sorted in place.

# 16. 3Sum Closest

**Topic:** Arrays · Sorting / two pointers  
**Difficulty:** Medium

## Approach
Sort the values, fix one index, and use two pointers over the remaining values. Update the best sum whenever the current sum is closer to the target. Move the left pointer for a sum below target and the right pointer for a sum above target; stop on an exact match.

## Complexity
- Time: O(n²), after O(n log n) sorting
- Auxiliary space: O(1), excluding sorting

## Notes and tests
Uses a wider integer type for intermediate sums. Tests a standard case, all zeros, and a target below all possible sums. Requires at least three values.

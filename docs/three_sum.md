# 15. 3Sum

**Topic:** Arrays · Sorting / two pointers  
**Difficulty:** Medium

## Approach
Sort the array. Fix each first value, then search the remaining suffix with two pointers. Move the left pointer when the sum is too small and the right pointer when it is too large. When a zero-sum triplet is found, count it once and skip duplicates.

## Complexity
- Time: O(n²), after O(n log n) sorting
- Auxiliary space: O(1) algorithmic space, apart from sorting implementation details

## Notes and tests
The local helper counts unique value triplets rather than allocating the triplet list required by LeetCode's C interface. Tests include duplicates and no-solution input. The array is sorted in place.

# 26. Remove Duplicates from Sorted Array

**Topic:** Arrays · Two pointers  
**Difficulty:** Easy

## Approach
Maintain a write index for the next unique value. Scan from left to right; whenever the current value differs from the last written value, copy it to the write position and advance the index. The prefix of the returned length contains the unique values in sorted order.

## Complexity
- Time: O(n)
- Auxiliary space: O(1)

## Notes and tests
Tests a short duplicate array, a longer array with repeated groups, and an empty input. The input must be sorted. Values after the returned length are unspecified, matching the LeetCode requirement.

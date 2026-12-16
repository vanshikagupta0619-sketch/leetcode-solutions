# 4. Median of Two Sorted Arrays

**Topic:** Arrays · Binary search  
**Difficulty:** Hard

## Approach
Binary-search the partition of the shorter array. Choose the second partition so the left side contains half of the combined values. A valid partition has each left boundary no greater than the opposite right boundary. The median is the greatest left-side value, or the average of the two middle boundary values for an even total length.

## Complexity
- Time: O(log(min(m,n)))
- Auxiliary space: O(1)

## Notes and tests
Tests odd and even combined lengths and duplicate zeros. Both arrays must be sorted. The empty/empty case returns NAN in this helper and is outside the usual LeetCode constraints.

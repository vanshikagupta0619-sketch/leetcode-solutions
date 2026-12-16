# 1. Two Sum

**Topic:** Arrays · Pair search  
**Difficulty:** Easy

## Approach
Check each pair of distinct indices and return the first pair whose values add to the target. This straightforward implementation is easy to test and avoids dependencies on non-standard C libraries. A hash-table solution can improve expected runtime, but this version prioritizes clarity.

## Complexity
- Time: O(n²)
- Auxiliary space: O(1)

## Notes and tests
Local tests cover a standard pair, a pair not at the beginning, and duplicate values at distinct indices. The local helper returns the two indices through output parameters; adapt it to LeetCode's required C return-array signature when submitting.

# 14. Longest Common Prefix

**Topic:** Arrays / Strings  
**Difficulty:** Easy

## Approach
Use the first string as the candidate prefix. Compare it with each later string from the beginning, shortening the candidate at the first mismatch or the end of a string. Copy the remaining prefix to the output buffer.

## Complexity
- Time: O(S), where S is the total number of characters inspected
- Auxiliary space: O(1), excluding the output buffer

## Notes and tests
Tests a shared prefix, no common prefix, and a single string. The caller must provide an output buffer large enough for the first string.

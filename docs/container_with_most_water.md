# 11. Container With Most Water

**Topic:** Arrays · Two pointers  
**Difficulty:** Medium

## Approach
Start with the widest container using the first and last heights. The area is limited by the shorter side, so move that pointer inward: moving the taller side cannot improve the limiting height while width decreases. Track the maximum area seen.

## Complexity
- Time: O(n)
- Auxiliary space: O(1)

## Notes and tests
Tests the standard example, a two-element input, and a symmetric container. Heights are assumed non-negative.

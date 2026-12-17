## Problem: Two Sum (Easy)
**Link:** https://leetcode.com/problems/two-sum/

### Approach
Check every pair of distinct indices and return the pair whose values add to the target. This simple nested-loop method also handles duplicate values at different indices.

### Complexity
- Time: O(n²)
- Space: O(1) auxiliary, excluding the two-element returned array.

### Notes
The result is dynamically allocated; the caller must free it in a local C program. `returnSize` is set to 2 when a pair is found.

### Local tests
1. `[2,7,11,15]`, target 9 → `[0,1]`.
2. `[3,3]`, target 6 → `[0,1]`.

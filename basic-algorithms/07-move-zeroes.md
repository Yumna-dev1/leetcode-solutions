## Problem: Move Zeroes (Easy)
**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
Copy each non-zero value to the next write position, preserving order. Fill all remaining positions with zeroes. The array is modified in place.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
The relative order of non-zero values must remain unchanged.

### Local tests
1. `[0,1,0,3,12]` → `[1,3,12,0,0]`.
2. `[0,0,0]` → `[0,0,0]`.

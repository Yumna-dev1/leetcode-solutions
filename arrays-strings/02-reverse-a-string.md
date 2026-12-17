## Problem: Reverse a String (Easy)
**Link:** https://leetcode.com/problems/reverse-string/

### Approach
Use two pointers at opposite ends. Swap their characters and move both pointers toward the center. The input array is changed in place.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Empty and one-character arrays need no swaps.

### Local tests
1. `['h','e','l','l','o']` → `olleh`.
2. `['A']` → `A`.

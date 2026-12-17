## Problem: Binary Search (Easy)
**Link:** https://leetcode.com/problems/binary-search/

### Approach
Because the array is sorted, inspect its middle element. If it is not the target, discard the half that cannot contain the target and repeat.

### Complexity
- Time: O(log n)
- Space: O(1)

### Notes
The input must be sorted in ascending order. Return `-1` when the target is absent.

### Local tests
1. `[-1,0,3,5,9,12]`, target 9 → index 4.
2. Same array, target 2 → `-1`.

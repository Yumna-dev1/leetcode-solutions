## Problem: Valid Parentheses (Easy)
**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
Push opening brackets onto a stack. For each closing bracket, check that the stack is not empty and its top is the matching opening bracket. The string is valid only if the stack is empty at the end.

### Complexity
- Time: O(n)
- Space: O(n), for the stack.

### Notes
An odd-length string cannot be valid. The allocated stack is freed before returning.

### Local tests
1. `"()[]{}"` → `true`.
2. `"(]"` → `false`.

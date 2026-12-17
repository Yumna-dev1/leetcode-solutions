## Problem: Longest Common Prefix (Easy)
**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach
Start with the first string as the candidate prefix. Compare it with each later string and shorten it at the first mismatch. Return a newly allocated copy of the remaining prefix.

### Complexity
- Time: O(S), where S is the total number of characters examined.
- Space: O(L) for the returned prefix of length L; O(1) auxiliary.

### Notes
No shared starting character means the result is an empty string. Free the returned string in local C tests.

### Local tests
1. `["flower","flow","flight"]` → `"fl"`.
2. `["dog","racecar","car"]` → `""`.

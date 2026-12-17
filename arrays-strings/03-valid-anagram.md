## Problem: Valid Anagram (Easy)
**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
Count each lowercase letter in the first string and subtract the corresponding counts for the second. All 26 counters must end at zero.

### Complexity
- Time: O(n)
- Space: O(1), since the counter array always has 26 entries.

### Notes
This uses the problem's lowercase English-letter constraint.

### Local tests
1. `"anagram"`, `"nagaram"` → `true`.
2. `"rat"`, `"car"` → `false`.

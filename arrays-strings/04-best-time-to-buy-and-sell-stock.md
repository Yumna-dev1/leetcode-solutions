## Problem: Best Time to Buy and Sell Stock (Easy)
**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
Track the minimum price seen so far. At each day, calculate the profit from buying at that minimum and selling today, then retain the maximum profit.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
If prices only decrease, the best profit remains zero.

### Local tests
1. `[7,1,5,3,6,4]` → `5`.
2. `[7,6,4,3,1]` → `0`.

## Problem: Best Time to Buy and Sell Stock (Easy)

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
I used a single-pass approach to find the maximum profit. I tracked the minimum price seen so far and calculated the profit by subtracting it from the current price. I updated the maximum profit whenever a better opportunity was found.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Learned how tracking the minimum value and updating maximum profit helps solve the problem efficiently.

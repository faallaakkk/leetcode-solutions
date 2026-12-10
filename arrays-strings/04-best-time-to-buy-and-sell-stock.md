## Problem: Best Time to Buy and Sell Stock (Easy)

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
I used a single-pass approach to find the maximum profit. I tracked the minimum price seen so far and calculated the profit by subtracting it from the current price. I updated the maximum profit whenever a better opportunity was found.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Learned how tracking the minimum value and updating maximum profit helps solve the problem efficiently.

### Beginner-friendly logic
Scan the prices once. Remember the cheapest price seen so far, and at each day
ask how much profit selling at today's price would make. Keep the largest
profit found; if prices only go down, the answer stays zero.

### Local test cases
- `prices = [7, 1, 5, 3, 6, 4]` -> `5`
- `prices = [7, 6, 4, 3, 1]` -> `0`

Both examples passed local tests using GCC in C99 mode. LeetCode acceptance
has not been recorded.

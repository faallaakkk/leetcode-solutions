## Problem: Two Sum (Easy)

**Link:** https://leetcode.com/problems/two-sum/

### Approach
I used a hash map to store previously visited numbers and their indices. For each number, I checked whether its complement (target - current number) was already present.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
Learned how a hash map can help find the required pair efficiently.

### Beginner-friendly logic
For each number, work out what other number would complete the target. Look
that number up among the values already seen; if it is there, return both
indices. Otherwise, remember the current number and its index. The C solution
uses a small hash table for these lookups.

### Local test cases
- `nums = [2, 7, 11, 15]`, `target = 9` -> indices `[0, 1]`
- `nums = [3, 2, 4]`, `target = 6` -> indices `[1, 2]`

Both examples passed local tests using GCC in C99 mode. LeetCode acceptance
has not been recorded.

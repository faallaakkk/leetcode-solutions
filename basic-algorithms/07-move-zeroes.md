## Problem: Move Zeroes (Easy)

**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
I used a two-pointer technique to move all zeroes to the end of the array while maintaining the relative order of non-zero elements.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Learned how to rearrange array elements in-place without changing the order of non-zero elements.

### Beginner-friendly logic
Copy each non-zero number forward into the next available position. Since
non-zero values are copied in their original order, their relative order stays
the same. Fill every remaining position with zero.

### Local test cases
- `nums = [0, 1, 0, 3, 12]` -> `[1, 3, 12, 0, 0]`
- `nums = [0, 0, 0]` -> `[0, 0, 0]`

Both examples passed local tests using GCC in C99 mode. LeetCode acceptance
has not been recorded.

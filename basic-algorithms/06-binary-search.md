## Problem: Binary Search (Easy)

**Link:** https://leetcode.com/problems/binary-search/

### Approach
I used the binary search technique to find the target element in a sorted array. I repeatedly divided the search range into two halves and compared the middle element with the target until the element was found or the search range became empty.

### Complexity
- Time: O(log n)
- Space: O(1)

### Notes
Learned how binary search reduces the search space by half in every iteration.

### Beginner-friendly logic
Because the array is sorted, compare the target with the middle value. If the
target is smaller, discard the right half; if it is larger, discard the left
half. Repeat until the target is found or no search range remains.

### Local test cases
- `nums = [-1, 0, 3, 5, 9, 12]`, `target = 9` -> index `4`
- `nums = [-1, 0, 3, 5, 9, 12]`, `target = 2` -> `-1`

Both examples passed local tests using GCC in C99 mode. LeetCode acceptance
has not been recorded.

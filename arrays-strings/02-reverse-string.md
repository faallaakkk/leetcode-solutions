## Problem: Reverse String (Easy)

**Link:** https://leetcode.com/problems/reverse-string/

### Approach
I used the two-pointer technique. One pointer starts at the beginning and the other at the end. I swap the characters and move both pointers towards the centre until the string is reversed.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Learned how two pointers can reverse a string efficiently without using extra space.

### Beginner-friendly logic
Keep one index at each end of the character array. Swap those two characters,
then move both indices inward. Stop when they meet or cross.

### Local test cases
- `['h', 'e', 'l', 'l', 'o']` -> `['o', 'l', 'l', 'e', 'h']`
- `['H', 'a', 'n', 'n', 'a', 'h']` -> `['h', 'a', 'n', 'n', 'a', 'H']`

Both examples passed local tests using GCC in C99 mode. LeetCode acceptance
has not been recorded.

## Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
I used a frequency-counting technique to compare the characters in both strings. I counted how many times each character appears and checked whether their frequencies match.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Learned how character frequency counting can be used to check whether two strings contain the same characters.

### Beginner-friendly logic
Count each lowercase letter in the first string, then subtract the counts for
the second string. Matching strings leave every count at zero. This uses the
problem's lowercase-English-letter input constraint.

### Local test cases
- `s = "anagram"`, `t = "nagaram"` -> `true`
- `s = "rat"`, `t = "car"` -> `false`

Both examples passed local tests using GCC in C99 mode. LeetCode acceptance
has not been recorded.

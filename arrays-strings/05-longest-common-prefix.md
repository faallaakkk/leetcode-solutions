## Problem: Longest Common Prefix (Easy)

**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach
I compared the characters of the strings from left to right to find the longest prefix common to all strings. I stopped when a mismatch was found or when a string ended.

### Complexity
- Time: O(n * m)
- Auxiliary space: O(1), excluding the returned prefix (O(m))

### Notes
Learned how to compare multiple strings character by character and handle cases where there is no common prefix.

### Beginner-friendly logic
Start with the first string as the candidate prefix. Compare it with each other
string from the first character onward, shortening the candidate at the first
mismatch. Return a copy of the remaining prefix.

### Local test cases
- `strs = ["flower", "flow", "flight"]` -> `"fl"`
- `strs = ["dog", "racecar", "car"]` -> `""`

Both examples passed local tests using GCC in C99 mode. LeetCode acceptance
has not been recorded.

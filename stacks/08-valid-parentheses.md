## Problem: Valid Parentheses (Easy)

**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
I used a stack to check whether the brackets are properly balanced. Opening brackets are pushed onto the stack, and closing brackets are matched with the most recent opening bracket. The expression is valid if all brackets match and the stack is empty at the end.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
Learned how stacks follow the Last In, First Out (LIFO) principle and help validate balanced parentheses.

### Beginner-friendly logic
Save each opening bracket on a stack. When a closing bracket appears, it must
match the most recently saved opening bracket; otherwise the string is invalid.
The string is valid only if no unmatched opening brackets remain at the end.

### Local test cases
- `s = "()[]{}"` -> `true`
- `s = "(]"` -> `false`

Both examples passed local tests using GCC in C99 mode. LeetCode acceptance
has not been recorded.

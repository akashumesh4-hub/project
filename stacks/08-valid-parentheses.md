# Valid Parentheses — Easy

**Approach:** Push opening brackets onto a stack. For each closing bracket, verify that the stack top is the matching opening bracket.

**Time:** O(n)  
**Space:** O(n)

**Edge cases:** An empty string is valid. Mismatched, extra closing, or leftover opening brackets are invalid.
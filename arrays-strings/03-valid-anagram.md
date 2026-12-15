# Valid Anagram — Easy

**Approach:** Compare string lengths, then use a character-frequency array. Increment for the first string and decrement for the second.

**Time:** O(n)  
**Space:** O(1) for a fixed 256-entry character table.

**Tests:** `anagram/nagaram` is true; `rat/car` is false.
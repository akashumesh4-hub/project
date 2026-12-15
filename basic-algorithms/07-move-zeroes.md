# Move Zeroes — Easy

**Approach:** Keep an index for the next non-zero position. Scan the array and move each non-zero value there, preserving non-zero order.

**Time:** O(n)  
**Space:** O(1)

**Test:** `[0,1,0,3,12]` becomes `[1,3,12,0,0]`.
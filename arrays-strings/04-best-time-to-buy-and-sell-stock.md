# Best Time to Buy and Sell Stock — Easy

**Approach:** Track the minimum price seen so far. At each day, calculate the profit if selling that day and update the best profit.

**Time:** O(n)  
**Space:** O(1)

**Tests:** `[7,1,5,3,6,4]` gives 5; decreasing prices give 0.
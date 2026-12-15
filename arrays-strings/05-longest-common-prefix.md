# Longest Common Prefix — Easy

**Approach:** Compare the characters of all words from left to right. Stop when a word ends or a character differs.

**Time:** O(n × m), where n is the number of words and m is the shortest word length.  
**Space:** O(m) for the returned prefix buffer in this local example.

**Tests:** `flower, flow, flight` gives `fl`; unrelated prefixes give an empty string.
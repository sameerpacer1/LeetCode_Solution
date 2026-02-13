# 1903. Largest Odd Number in String

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/largest-odd-number-in-string/)

`Math` · `String` · `Greedy`

## Approach

Accepted easy solution in c.
Relevant topics: Math, String, Greedy.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
char* largestOddNumber(char* num) {
    int last = strlen(num)-1;
    while(last>=0 && num[last]%2==0) last--;
    num[last+1] = '\0';
    return(last>=0)?num:"";
    
    
}
```

---

**Runtime** 0 ms · **Memory** 11.1 MB

<sub>Synced by AILeetHub on 2026-02-13.</sub>

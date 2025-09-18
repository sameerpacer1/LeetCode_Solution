# 231. Power of Two

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/power-of-two/)

`Math` · `Bit Manipulation` · `Recursion`

## Approach

Accepted easy solution in c.
Relevant topics: Math, Bit Manipulation, Recursion.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
bool isPowerOfTwo(int n) {
    if(n<=0) return 0;
    return !(n & (n-1));
    
}
```

---

**Runtime** 0 ms · **Memory** 7.7 MB

<sub>Synced by AILeetHub on 2025-09-18.</sub>

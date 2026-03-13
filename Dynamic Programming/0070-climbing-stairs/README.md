# 70. Climbing Stairs

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/climbing-stairs/)

`Math` · `Dynamic Programming` · `Memoization`

## Approach

Accepted easy solution in c.
Relevant topics: Math, Dynamic Programming, Memoization.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
int climbStairs(int n) {
    if (n<=2) return n;
    int first =1, second=2,next =0;
    for(int i=3;i<=n;i++){
        next = first +second;
        first = second;
        second= next;
    }
    return next;
    
}
```

---

**Runtime** 0 ms · **Memory** 8.5 MB

<sub>Synced by AILeetHub on 2026-03-13.</sub>

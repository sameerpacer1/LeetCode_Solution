# 69. Sqrt(x)

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/sqrtx/)

`Math` · `Binary Search` · `Newton's Method`

## Approach

Accepted easy solution in c.
Relevant topics: Math, Binary Search, Newton's Method.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
int mySqrt(int x) {
    long itr=1;
    while(itr*itr <=x){
        itr++;
    }
    return itr-1;
}
```

---

**Runtime** 16 ms · **Memory** 9.1 MB

<sub>Synced by AILeetHub on 2026-03-13.</sub>

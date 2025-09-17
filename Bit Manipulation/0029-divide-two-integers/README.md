# 29. Divide Two Integers

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/divide-two-integers/)

`Math` · `Bit Manipulation`

## Approach

Accepted medium solution in c.
Relevant topics: Math, Bit Manipulation.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
int divide(int dividend, int divisor) {
    long res = (long)dividend/divisor;
    if(res > INT_MAX) res = INT_MAX;
    if(res < INT_MIN) res = INT_MIN;
    return (int)res;
}
```

---

**Runtime** 0 ms · **Memory** 8.3 MB

<sub>Synced by AILeetHub on 2025-09-17.</sub>

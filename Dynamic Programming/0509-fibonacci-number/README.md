# 509. Fibonacci Number

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/fibonacci-number/)

`Math` · `Dynamic Programming` · `Recursion` · `Memoization`

## Approach

Accepted easy solution in Python3.
Relevant topics: Math, Dynamic Programming, Recursion, Memoization.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (Python3)

```python
class Solution(object):
    def fib(self, n):
        if n == 0 or n == 1:
            return n
        return self.fib(n-1) + self.fib(n-2)

        
```

---

**Runtime** 305 ms (beats 26.5%) · **Memory** 19.1 MB (beats 15.5%)

<sub>Synced by AILeetHub on 2026-12-28.</sub>

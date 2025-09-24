# 509. Fibonacci Number

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/fibonacci-number/)

`Math` · `Dynamic Programming` · `Recursion` · `Memoization`

## Approach

Accepted easy solution in c.
Relevant topics: Math, Dynamic Programming, Recursion, Memoization.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
int fib(int n){
    int a = 0, b = 1, c;
if(n<=0) return 0;
if(n==1) return 1;
for(int i = 2; i<=n;i++){
    c= a+b;
    a=b;
    b = c;
}
return c;
}
```

---

**Runtime** 0 ms · **Memory** 7.7 MB

<sub>Synced by AILeetHub on 2025-09-24.</sub>

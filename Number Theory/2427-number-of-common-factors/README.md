# 2427. Number of Common Factors

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/number-of-common-factors/)

`Math` · `Enumeration` · `Number Theory` · `Euclidean Algorithm` · `Greatest Common Divisor`

## Approach

Accepted easy solution in c.
Relevant topics: Math, Enumeration, Number Theory, Euclidean Algorithm, Greatest Common Divisor.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
int commonFactors(int a, int b) {
    int count = 0;
    int limit= (a>b)?b:a;
    for(int i= 1; i<=limit;i++){
        if(a%i==0 && b%i==0) count++;
    }
    return count;
    
}
```

---

**Runtime** 0 ms · **Memory** 8.6 MB

<sub>Synced by AILeetHub on 2026-03-13.</sub>

# 191. Number of 1 Bits

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/number-of-1-bits/)

`Divide and Conquer` · `Bit Manipulation`

## Approach

Accepted easy solution in c.
Relevant topics: Divide and Conquer, Bit Manipulation.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
int hammingWeight(int n) {
    int sum= 0;
    while(n!=0){
        int rem = n%2;
        sum = sum + rem;
        n = n/2;
    }
    return sum;
}
```

---

**Runtime** 0 ms · **Memory** 8 MB

<sub>Synced by AILeetHub on 2025-09-24.</sub>

# 136. Single Number

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/single-number/)

`Array` · `Bit Manipulation`

## Approach

Accepted easy solution in c.
Relevant topics: Array, Bit Manipulation.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
int singleNumber(int* nums, int n) {
    int res = 0;
    for(int i = 0; i<n; i++){
        res = res^nums[i];
    }
    return res;
    
}
```

---

**Runtime** 0 ms · **Memory** 9.3 MB

<sub>Synced by AILeetHub on 2025-10-08.</sub>

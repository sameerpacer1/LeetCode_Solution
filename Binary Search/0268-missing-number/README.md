# 268. Missing Number

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/missing-number/)

`Array` · `Hash Table` · `Math` · `Binary Search` · `Bit Manipulation` · `Sorting`

## Approach

Accepted easy solution in c.
Relevant topics: Array, Hash Table, Math, Binary Search, Bit Manipulation, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
int missingNumber(int* nums, int n) {
    int sum = n*(n+1)/2;
    int sum_of_array = 0;
    for(int i = 0; i<n; i++) sum_of_array = sum_of_array + nums[i];
    return sum - sum_of_array;
    
}
```

---

**Runtime** 0 ms · **Memory** 8.9 MB

<sub>Synced by AILeetHub on 2025-10-08.</sub>

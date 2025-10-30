# 33. Search in Rotated Sorted Array

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/search-in-rotated-sorted-array/)

`Array` · `Binary Search`

## Approach

Accepted medium solution in c.
Relevant topics: Array, Binary Search.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
int search(int* nums, int n, int t) {
    for(int i = 0; i < n; i++){
        if (nums[i]==t) return i;
        
    }
    return -1;
    
}
```

---

**Runtime** 0 ms · **Memory** 8.5 MB

<sub>Synced by AILeetHub on 2025-10-30.</sub>

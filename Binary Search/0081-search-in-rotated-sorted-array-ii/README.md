# 81. Search in Rotated Sorted Array II

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/search-in-rotated-sorted-array-ii/)

`Array` · `Binary Search`

## Approach

Accepted medium solution in c.
Relevant topics: Array, Binary Search.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
bool search(int* nums, int n, int t) {
    for(int i = 0; i < n ; i++){
        if(nums[i]==t) return true;
    }
    return false;
    
}
```

---

**Runtime** 4 ms · **Memory** 8.2 MB

<sub>Synced by AILeetHub on 2025-10-30.</sub>

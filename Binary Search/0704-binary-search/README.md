# 704. Binary Search

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/binary-search/)

`Array` · `Binary Search`

## Approach

Accepted easy solution in c.
Relevant topics: Array, Binary Search.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
int search(int* nums, int numsSize, int target) {
    int left = 0;
    int right = numsSize - 1;
    while (left <= right ){
        int mid = (right + left ) /2;
        if (nums[mid]== target)return mid ;
        else if (nums[mid]< target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}
```

---

**Runtime** 0 ms · **Memory** 9.3 MB

<sub>Synced by AILeetHub on 2025-10-29.</sub>

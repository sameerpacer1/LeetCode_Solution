# 217. Contains Duplicate

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/contains-duplicate/)

`Array` · `Hash Table` · `Sorting`

## Approach

Accepted easy solution in c.
Relevant topics: Array, Hash Table, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
int cmp(const void* a, const void* b) {
    const int *x = a;
    const int *y = b;
    return (*x - *y);
}
bool containsDuplicate(int* nums, int n) {
    qsort(nums,n,sizeof(int),cmp);
    for(int i=1;i<n;i++){
        if(nums[i]==nums[i-1]) return true;}
    return false;
}
```

---

**Runtime** 52 ms · **Memory** 17.4 MB

<sub>Synced by AILeetHub on 2025-11-19.</sub>

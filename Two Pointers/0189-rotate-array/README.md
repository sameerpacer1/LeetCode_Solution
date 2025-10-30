# 189. Rotate Array

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/rotate-array/)

`Array` · `Math` · `Two Pointers`

## Approach

Accepted medium solution in c.
Relevant topics: Array, Math, Two Pointers.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
void rotate(int* nums, int n, int k) {
    int temp[n];
    k = k%n;
    int j = 0;
    for (int i = n- k; i<n; i++) temp[j++] = nums[i];
    for (int i = 0; i<n-k; i++) temp[j++] = nums[i];
    for (int i = 0; i<n; i++)nums[i] = temp[i];
    
}
```

---

**Runtime** 0 ms · **Memory** 26.7 MB

<sub>Synced by AILeetHub on 2025-10-30.</sub>

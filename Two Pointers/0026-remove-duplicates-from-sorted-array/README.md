# 26. Remove Duplicates from Sorted Array

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/remove-duplicates-from-sorted-array/)

`Array` · `Two Pointers`

## Approach

Accepted easy solution in python.
Relevant topics: Array, Two Pointers.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (python)

```python
class Solution(object):
    def removeDuplicates(self, nums):
        n = len(nums)
        if n==1:
            return 1
        i = 0
        j = i+1
        while j<n:
            if nums[j] != nums[i]:
                i+=1
                nums[i], nums[j] = nums[j], nums[i]
            j+=1
        return i+1
       
        
```

---

**Runtime** 5 ms · **Memory** 13 MB

<sub>Synced by AILeetHub on 2026-12-17.</sub>

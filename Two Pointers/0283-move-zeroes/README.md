# 283. Move Zeroes

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/move-zeroes/)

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
    def moveZeroes(self, nums):
        n = len(nums)
        if n == 1:
         return
        i = 0
        while i<n:
         if nums[i]==0:
            break
         i+=1
        if i ==n:
         return
        j = i+1
        while j<n:
         if nums[j]!=0:
             nums[i], nums[j] = nums[j], nums[i]
             i +=1
         j+=1
       
        
```

---

**Runtime** 9 ms · **Memory** 13.5 MB

<sub>Synced by AILeetHub on 2026-12-19.</sub>

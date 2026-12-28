# 2149. Rearrange Array Elements by Sign

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/rearrange-array-elements-by-sign/)

`Array` · `Two Pointers` · `Simulation`

## Approach

Accepted medium solution in python3.
Relevant topics: Array, Two Pointers, Simulation.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (python3)

```python
class Solution:
    def rearrangeArray(self, nums: list[int]) -> list[int]:
        n = len(nums)
        pos = []
        neg = []
        for i in range(0,n):
            if nums[i]>=0:
                pos.append(nums[i])
            else:
                neg.append(nums[i])
        for i in range(0,len(pos)):
            nums[2*i] = pos[i]
            nums[(2*i)+1] = neg[i]
        return nums
        
```

---

**Runtime** 69 ms · **Memory** 42.5 MB

<sub>Synced by AILeetHub on 2026-12-28.</sub>

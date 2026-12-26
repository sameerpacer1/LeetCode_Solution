# 53. Maximum Subarray

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/maximum-subarray/)

`Array` · `Divide and Conquer` · `Dynamic Programming`

## Approach

Accepted medium solution in python3.
Relevant topics: Array, Divide and Conquer, Dynamic Programming.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (python3)

```python
class Solution:
    def maxSubArray(self, nums: list[int]) -> int:
        n = len(nums)
        maxi = float("-inf")
        total = 0
        for i in range(0,n):
            total = total + nums[i]
            maxi = max(maxi,total)
            if total<0:
                total = 0
        return maxi
            
```

---

**Runtime** 34 ms · **Memory** 31.3 MB

<sub>Synced by AILeetHub on 2026-12-26.</sub>

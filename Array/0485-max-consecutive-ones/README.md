# 485. Max Consecutive Ones

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/max-consecutive-ones/)

`Array`

## Approach

Accepted easy solution in python.
Relevant topics: Array.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (python)

```python
class Solution(object):
    def findMaxConsecutiveOnes(self, nums):
        count = 0
        max_count = 0
        for i in range(0,len(nums)):
            if nums[i]==1:
                count+=1
            else:
                max_count = max(max_count,count)
                count = 0
        return max(max_count,count)
        
```

---

**Runtime** 22 ms · **Memory** 16.1 MB

<sub>Synced by AILeetHub on 2026-12-24.</sub>

# 128. Longest Consecutive Sequence

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/longest-consecutive-sequence/)

`Array` · `Hash Table` · `Union-Find`

## Intuition  
The key observation is that a number can only be the beginning of a maximal consecutive block if its predecessor (`num‑1`) does not appear in the input. Once such a start is found, the whole block can be walked forward by repeatedly checking `x+1` in a hash set. This eliminates the need for sorting or a second pass that would otherwise cost O(n log n) or require extra bookkeeping structures. The solution therefore follows the classic **two‑phase hash‑set** pattern: first collect all distinct values, then expand only from true starts.

## Approach  
1. **Build a hash set** `my_set` containing every element of `nums`.  
   *Loop:* `for i in range(0, n): my_set.add(nums[i])` – runs `n` times, guaranteeing O(1) average lookup later.  
2. **Initialize** `longest = 0`. This will hold the best length seen so far.  
3. **Iterate over each distinct value** `num` in `my_set`.  
   *Exit condition:* the `for` loop ends after the last element of the set.  
   *Invariant:* at the start of each iteration, `num` is a candidate start; we have not yet examined any sequence that includes `num`.  
4. **Detect a true start** with `if num‑1 not in my_set:`.  
   - If the predecessor exists, `num` lies inside a longer block that will be discovered when that predecessor is processed, so we skip it.  
5. **Expand forward**:  
   - Set `x = num` and `count = 1`.  
   - While `x+1 in my_set`: increment `count` and move `x` forward (`x += 1`).  
   *Loop invariant:* `count` equals the number of consecutive integers from the original `num` up to the current `x`. The loop stops exactly when the next integer is missing, guaranteeing maximality.  
6. **Update the answer** with `longest = max(longest, count)`.  
7. After all candidates are processed, **return** `longest`.

Edge handling: an empty input yields `my_set` empty, the outer loop never runs, and `longest` stays 0 – the correct answer. A single‑element array also works because the start test succeeds and the inner while never iterates, leaving `count = 1`.

## Dry Run  

**Input:** `nums = [100,4,200,1,3,2]`

| iteration (num) | x (current) | count | note |
|-----------------|-------------|-------|------|
| 100 (start) | 100 | 1 | `99` not in set, inner while fails |
| 1 (start) | 1 → 2 → 3 → 4 | 4 | consecutive chain 1‑4 found |
| 2 (skip) | – | – | `1` exists, not a start |
| 3 (skip) | – | – | `2` exists, not a start |
| 4 (skip) | – | – | `3` exists, not a start |
| 200 (start) | 200 | 1 | `199` missing, isolated |
| (set exhausted) | – | – | longest = max(0,1,4,1) = **4** |

The algorithm finishes with `longest = 4`, which matches the longest consecutive sequence `[1,2,3,4]`.

## Complexity  
- **Time:** O(n) – building the set scans `n` elements, and each element is visited at most twice: once in the outer loop and once while expanding a sequence (the inner `while` moves `x` forward without revisiting previous numbers).  
- **Space:** O(n) – the hash set stores up to `n` distinct integers; auxiliary variables use O(1) extra space. (The output integer is not counted.)

## Solution (Python3)

```python
class Solution:
    def longestConsecutive(self, nums: list[int]) -> int:
        my_set = set()
        n = len(nums)
        for i in range(0,n):
            my_set.add(nums[i])
        longest = 0
        for num in  my_set:
            if num-1 not in my_set:
                x = num
                count = 1
                while x+1 in my_set:
                    count+=1
                    x+=1
                longest = max(longest,count)
        return longest
       
                    

        
```

---

**Runtime** 62 ms (beats 20.6%) · **Memory** 36.6 MB (beats 52.6%)

<sub>Synced by AILeetHub on 2026-12-29.</sub>

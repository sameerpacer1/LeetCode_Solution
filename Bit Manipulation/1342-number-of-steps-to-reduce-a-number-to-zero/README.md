# 1342. Number of Steps to Reduce a Number to Zero

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/number-of-steps-to-reduce-a-number-to-zero/)

`Math` · `Bit Manipulation`

## Approach

Accepted easy solution in c.
Relevant topics: Math, Bit Manipulation.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
int numberOfSteps(int num) {
    int count=0;
    while(num!=0){
        if(num%2==0) num/=2;
        else num -=1;
        count+=1;
    }
    return count;
}
```

---

**Runtime** 0 ms · **Memory** 8.5 MB

<sub>Synced by AILeetHub on 2026-03-13.</sub>

# 3099. Harshad Number

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/harshad-number/)

`Math`

## Approach

Accepted easy solution in c.
Relevant topics: Math.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
int sumOfTheDigitsOfHarshadNumber(int x) {
   int n=x;
   int sum=0;
    while(n)
    {
        sum+=n%10;
        n=n/10;

    }
    if(x%sum==0)return sum;
    else
    return -1;
}
```

---

**Runtime** 0 ms · **Memory** 7.8 MB

<sub>Synced by AILeetHub on 2026-02-13.</sub>

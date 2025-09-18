# 1281. Subtract the Product and Sum of Digits of an Integer

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/subtract-the-product-and-sum-of-digits-of-an-integer/)

`Math`

## Approach

Accepted easy solution in c.
Relevant topics: Math.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
int subtractProductAndSum(int n) {
    int sum = 0;
    int prod = 1;
    while(n!=0){
        int rem = n%10;
        sum = sum + rem;
        prod = prod*rem;
        n/=10;
        
    }
    return prod - sum;    
}
```

---

**Runtime** 0 ms · **Memory** 7.8 MB

<sub>Synced by AILeetHub on 2025-09-18.</sub>

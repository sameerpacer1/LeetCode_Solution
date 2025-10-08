# 258. Add Digits

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/add-digits/)

`Math` · `Simulation` · `Number Theory`

## Approach

Accepted easy solution in c.
Relevant topics: Math, Simulation, Number Theory.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
int addDigits(int num) {
    while(num>9){
        int sum =0;
        while(num!=0){
            int rem = num%10;
            sum += rem;
            num /=10;
        }
        num=sum;
    }
    return num;
    
}
```

---

**Runtime** 0 ms · **Memory** 8.4 MB

<sub>Synced by AILeetHub on 2025-10-08.</sub>

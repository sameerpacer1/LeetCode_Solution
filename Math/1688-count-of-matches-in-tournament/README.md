# 1688. Count of Matches in Tournament

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/count-of-matches-in-tournament/)

`Math` · `Simulation`

## Approach

Accepted easy solution in c.
Relevant topics: Math, Simulation.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
int numberOfMatches(int n){ 
    int match=0;
    while(n>1){
        if(n%2==0){
            match+=n/2;
            n=n/2;
        }
        else{
            match+=(n-1)/2;
            n=(n-1)/2+1;
        }
    }
    return match;
    
    
  
}
```

---

**Runtime** 3 ms · **Memory** 8.4 MB

<sub>Synced by AILeetHub on 2026-03-13.</sub>

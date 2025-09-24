# 9. Palindrome Number

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/palindrome-number/)

`Math`

## Approach

Accepted easy solution in c.
Relevant topics: Math.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (c)

```c
bool isPalindrome(int x) {
    int rem = 0;
    long reverse =0;
    long long temp = x;
    while(x>0){
        rem = x%10;
        reverse = reverse*10 + rem;
        x = x/10;
    }
    if(reverse == temp) return true;
    return false;   
}
```

---

**Runtime** 1 ms · **Memory** 8.1 MB

<sub>Synced by AILeetHub on 2025-09-24.</sub>

# Reverse Integer

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a signed 32-bit integer `x`, return `x`* with its digits reversed*. If reversing `x` causes the value to go outside the signed 32-bit integer range `[-231, 231 - 1]`, then return `0`.

**Assume the environment does not allow you to store 64-bit integers (signed or unsigned).**

 

Original
C++
**Example 1:**

```
Input: x = 123
Output: 321

```

**Example 2:**

```
Input: x = -123
Output: -321

```

**Example 3:**

```
Input: x = 120
Output: 21

```

 

**Constraints:**

- -231 <= x <= 231 - 1

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 88.03%)  
**Memory:** 8.4 MB (beats 92.85%)  
**Submitted:** 2026-12-27T19:53:39.194Z  

```cpp
class Solution {
public:
    int reverse(int n) {
        int rev=0;
        while(n!=0){
            int d=n%10;
            if(rev> INT_MAX/10 || rev <INT_MIN/10){
                return 0;
            }
            rev=(rev*10)+d;
            n=n/10;
        }
        return rev;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/reverse-integer/)
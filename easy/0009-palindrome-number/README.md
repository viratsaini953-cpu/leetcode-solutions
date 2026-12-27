# Palindrome Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer `x`, return `true` if `x` is a **palindrome**, and `false` otherwise.

 

Original
C++
**Example 1:**

```
Input: x = 121
Output: true
Explanation: 121 reads as 121 from left to right and from right to left.

```

**Example 2:**

```
Input: x = -121
Output: false
Explanation: From left to right, it reads -121. From right to left, it becomes 121-. Therefore it is not a palindrome.

```

**Example 3:**

```
Input: x = 10
Output: false
Explanation: Reads 01 from right to left. Therefore it is not a palindrome.

```

 

**Constraints:**

- -231 <= x <= 231 - 1

 

**Follow up:** Could you solve it without converting the integer to a string?

## Solution

**Language:** C++  
**Runtime:** 10 ms (beats 25.39%)  
**Memory:** 8.5 MB (beats 61.15%)  
**Submitted:** 2026-12-27T20:05:39.524Z  

```cpp
class Solution {
public:
    bool isPalindrome(int x) {
        int f=0;
        int n=x;
        if(x<0){
            return false;
        }
        long long rev=0;
        while(x!=0){
            int r=x%10;
            rev=rev*10+r;
            x/=10;
        }
        return rev==n;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/palindrome-number/)
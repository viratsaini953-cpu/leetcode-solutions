# Sqrt(x)

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a non-negative integer `x`, return *the square root of *`x`* rounded down to the nearest integer*. The returned integer should be **non-negative** as well.

You **must not use** any built-in exponent function or operator.

- For example, do not use pow(x, 0.5) in c++ or x ** 0.5 in python.

 

Original
C++
**Example 1:**

```
Input: x = 4
Output: 2
Explanation: The square root of 4 is 2, so we return 2.

```

**Example 2:**

```
Input: x = 8
Output: 2
Explanation: The square root of 8 is 2.82842..., and since we round it down to the nearest integer, 2 is returned.

```

 

**Constraints:**

- 0 <= x <= 231 - 1

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 8.7 MB (beats 17.11%)  
**Submitted:** 2026-12-30T02:40:51.321Z  

```cpp
class Solution {
public:
    int mySqrt(int x) {
        int st=0;
        int end=x/2;
        if(x==1){
            return 1;
        }
        while(st<=end){
            long long mid=st+(end-st)/2;
            if(mid*mid==x){
                return mid;
            }
            else if(mid*mid < x){
                st=mid+1;
            }
            else{
                end=mid-1;
            }
        }
        return st-1;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/sqrtx/)
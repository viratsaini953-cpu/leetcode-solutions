# Max Consecutive Ones

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a binary array `nums`, return *the maximum number of consecutive *`1`*'s in the array*.

 

Original
C++
**Example 1:**

```
Input: nums = [1,1,0,1,1,1]
Output: 3
Explanation: The first two digits or the last three digits are consecutive 1s. The maximum number of consecutive 1s is 3.

```

**Example 2:**

```
Input: nums = [1,0,1,1,0,1]
Output: 2

```

 

**Constraints:**

- 1 <= nums.length <= 105
- nums[i] is either 0 or 1.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 50.3 MB (beats 18.05%)  
**Submitted:** 2026-12-25T15:10:15.896Z  

```cpp
class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxn=0;
        int i=0;
        int c=0;
        while(i<nums.size()){
            if(nums[i]==1){
                c++;
            }
            else{
                c=0;
            }
            maxn=max(maxn,c);
            i++;
        }
        return maxn;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/max-consecutive-ones/)
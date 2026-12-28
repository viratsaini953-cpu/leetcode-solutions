# Majority Element II

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array of size `n`, find all elements that appear more than `⌊n / 3⌋` times.

 

Original
C++
**Example 1:**

```
Input: nums = [3,2,3]
Output: [3]

```

**Example 2:**

```
Input: nums = [1]
Output: [1]

```

**Example 3:**

```
Input: nums = [1,2]
Output: [1,2]

```

 

**Constraints:**

- 1 <= nums.length <= 5 * 104
- -109 <= nums[i] <= 109

 

**Follow up:** Could you solve the problem in linear time and in `O(1)` space?

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 46.94%)  
**Memory:** 23.5 MB (beats 89.78%)  
**Submitted:** 2026-12-28T09:47:15.864Z  

```cpp
class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int x=n/3;
        vector<int>ans;
        int i=0;
        while(i<n){
            int j=i;
            while(j+1<n && nums[j]==nums[j+1]){
                j++;
            }
            int c=j-i;
            c++;
            if(c>x){
                ans.push_back(nums[i]);
            }
            i=j+1;
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/majority-element-ii/)
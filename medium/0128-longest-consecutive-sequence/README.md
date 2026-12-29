# Longest Consecutive Sequence

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an unsorted array of integers `nums`, return *the length of the longest consecutive elements sequence.*

You must write an algorithm that runs in `O(n)` time.

 

Original
C++
**Example 1:**

```
Input: nums = [100,4,200,1,3,2]
Output: 4
Explanation: The longest consecutive elements sequence is [1, 2, 3, 4]. Therefore its length is 4.

```

**Example 2:**

```
Input: nums = [0,3,7,2,5,8,4,6,0,1]
Output: 9

```

**Example 3:**

```
Input: nums = [1,0,1,2]
Output: 3

```

 

**Constraints:**

- 0 <= nums.length <= 105
- -109 <= nums[i] <= 109

## Solution

**Language:** C++  
**Runtime:** 103 ms (beats 16.87%)  
**Memory:** 88.5 MB (beats 89.24%)  
**Submitted:** 2026-12-29T05:52:10.178Z  

```cpp
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>s;
        if(nums.size()==0) return 0;
        for(int x: nums){
            s.insert(x);
        }
        int longest=1;
        for(auto x: s){
            if(s.find(x-1)==s.end()){
                int cnt=0;
                int c=x;
                while(s.find(c)!=s.end()){
                    cnt++;
                    c+=1;
                }
                longest=max(longest,cnt);
            }
        }
        return longest;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-consecutive-sequence/)
# Subarray Sum Equals K

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of integers `nums` and an integer `k`, return *the total number of subarrays whose sum equals to* `k`.

A subarray is a contiguous **non-empty** sequence of elements within an array.

 

Original
C++
**Example 1:**

```
Input: nums = [1,1,1], k = 2
Output: 2

```

**Example 2:**

```
Input: nums = [1,2,3], k = 3
Output: 2

```

 

**Constraints:**

- 1 <= nums.length <= 2 * 104
- -1000 <= nums[i] <= 1000
- -107 <= k <= 107

## Solution

**Language:** C++  
**Runtime:** 42 ms (beats 72.64%)  
**Memory:** 46.9 MB (beats 29.91%)  
**Submitted:** 2026-12-29T07:55:40.088Z  

```cpp
class Solution {
public:
    int subarraySum(vector<int>& arr, int k) {
        int n=arr.size();
        int c=0;
        vector<int>ps(n,0);

        ps[0]=arr[0];
        for(int i=1;i<n;i++){
            ps[i]=ps[i-1]+arr[i];
        }

        unordered_map<int,int>m;
        for(int j=0;j<n;j++){
            if(ps[j]==k) c++;
            int v=ps[j]-k;
            if(m.find(v)!=m.end()){
                c+=m[v];
            }

            if(m.find(ps[j])==m.end()){
                m[ps[j]]=0;
            }

            m[ps[j]]++;
        }
        return c;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/subarray-sum-equals-k/)
# Split Array Largest Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given an integer array `nums` and an integer `k`, split `nums` into `k` non-empty subarrays such that the largest sum of any subarray is **minimized**.

Return *the minimized largest sum of the split*.

A **subarray** is a contiguous part of the array.

 

Original
C++
**Example 1:**

```
Input: nums = [7,2,5,10,8], k = 2
Output: 18
Explanation: There are four ways to split nums into two subarrays.
The best way is to split it into [7,2,5] and [10,8], where the largest sum among the two subarrays is only 18.

```

**Example 2:**

```
Input: nums = [1,2,3,4,5], k = 2
Output: 9
Explanation: There are four ways to split nums into two subarrays.
The best way is to split it into [1,2,3] and [4,5], where the largest sum among the two subarrays is only 9.

```

 

**Constraints:**

- 1 <= nums.length <= 1000
- 0 <= nums[i] <= 106
- 1 <= k <= min(50, nums.length)

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 10.5 MB (beats 14.49%)  
**Submitted:** 2026-12-31T03:18:44.163Z  

```cpp
class Solution {
public:
    bool ispossible(vector<int>& nums,int n,int k,int ans){
        int c=0;
        int s=1;
        for(int i=0;i<n;i++){
            if(nums[i]>k){
                return false;
            }
            if(c+nums[i]>k){
                s+=1;
                c=nums[i];
            }
            else{
                c+=nums[i];
            }
        }
        if(s>ans){
            return false;
        }
        return true;
    }
    int splitArray(vector<int>& nums, int k) {
        int st=nums[0];
        int end=0;
        for(int x: nums){
            end+=x;
            st=min(x,st);
        }
        int ans=-1;
        int n=nums.size();
        while(st<=end){
            int mid=(st+end)/2;
            if(ispossible(nums,n,mid,k)){
                ans=mid;
                end=mid-1;
            }
            else{
                st=mid+1;
            }
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/split-array-largest-sum/)
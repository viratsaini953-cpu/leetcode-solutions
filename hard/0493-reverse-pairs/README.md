# Reverse Pairs

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given an integer array `nums`, return *the number of **reverse pairs** in the array*.

A **reverse pair** is a pair `(i, j)` where:

- 0 <= i < j < nums.length and
- nums[i] > 2 * nums[j].

 

Original
C++
**Example 1:**

```
Input: nums = [1,3,2,3,1]
Output: 2
Explanation: The reverse pairs are:
(1, 4) --> nums[1] = 3, nums[4] = 1, 3 > 2 * 1
(3, 4) --> nums[3] = 3, nums[4] = 1, 3 > 2 * 1

```

**Example 2:**

```
Input: nums = [2,4,3,5,1]
Output: 3
Explanation: The reverse pairs are:
(1, 4) --> nums[1] = 4, nums[4] = 1, 4 > 2 * 1
(2, 4) --> nums[2] = 3, nums[4] = 1, 3 > 2 * 1
(3, 4) --> nums[3] = 5, nums[4] = 1, 5 > 2 * 1

```

 

**Constraints:**

- 1 <= nums.length <= 5 * 104
- -231 <= nums[i] <= 231 - 1

## Solution

**Language:** C++  
**Runtime:** 589 ms (beats 39.06%)  
**Memory:** 240 MB (beats 62.50%)  
**Submitted:** 2026-12-28T15:51:38.436Z  

```cpp
class Solution {
public:
    int ans=0;
    void mergesort(vector<int>& nums,int st,int mid,int end){
        int i=st;
        int j=mid+1;
        vector<int>arr;
        while(i<=mid && j<=end){
            if(nums[i]<=nums[j]){
                arr.push_back(nums[i]);
                i++;
            }
            else{

                arr.push_back(nums[j]);
                j++;
                
            }
        }
        while(i<=mid){
            arr.push_back(nums[i]);
            i++;
        }
        while(j<=end){
            arr.push_back(nums[j]);
            j++;
        }
        for(int k=0;k<arr.size();k++){
            nums[k+st]=arr[k];
        }

    }
    void countpairs(vector<int>& arr,int st,int mid,int end){
        int right=mid+1;
        for(int i=st;i<=mid;i++){
            while(right<=end && (long long)arr[i]> 2LL*arr[right]) right++;
            ans+=(right-(mid+1));
        }
    }
    void merge(vector<int>& nums,int st,int end){
        if(st>=end){
            return;
        }
        int mid=st+(end-st)/2;
        merge(nums,st,mid);
        merge(nums,mid+1,end);
        countpairs(nums,st,mid,end);
        mergesort(nums,st,mid,end);
    }
    int reversePairs(vector<int>& nums) {
        merge(nums,0,nums.size()-1);
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/reverse-pairs/)
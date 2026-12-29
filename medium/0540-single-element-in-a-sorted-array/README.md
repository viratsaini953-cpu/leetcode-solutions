# Single Element in a Sorted Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a sorted array consisting of only integers where every element appears exactly twice, except for one element which appears exactly once.

Return *the single element that appears only once*.

Your solution must run in `O(log n)` time and `O(1)` space.

 

Original
C++
**Example 1:**

```
Input: nums = [1,1,2,3,3,4,4,8,8]
Output: 2

```

**Example 2:**

```
Input: nums = [3,3,7,7,10,11,11]
Output: 10

```

 

**Constraints:**

- 1 <= nums.length <= 105
- 0 <= nums[i] <= 105

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 26.2 MB (beats 28.84%)  
**Submitted:** 2026-12-29T11:47:10.691Z  

```cpp
class Solution {
public:
    int singleNonDuplicate(vector<int>& a) {
        int st=0,end=a.size()-1;
        int n=a.size();
        if(n==1){ return a[0];};
        while(st<=end){
            int mid=st+(end-st)/2;

            if(mid==0 && a[0]!=a[1]){
                return a[mid];
            }
            if(mid==n-1 && a[n-1]!=a[n-2]){return a[mid];
            }
            if(a[mid-1]!=a[mid] && a[mid]!=a[mid+1]){
                return a[mid];
            }
            if(mid%2==0){
                if(a[mid]==a[mid-1]){
                    end=mid-1;
                }
                else{
                    st=mid+1;
                }
            }
            else{
                if(a[mid]==a[mid-1]){ 
                    st=mid+1;
                }
                else{
                    end=mid-1;
                }
            }
        }
        return -1;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/single-element-in-a-sorted-array/)
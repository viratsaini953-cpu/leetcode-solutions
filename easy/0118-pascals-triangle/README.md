# Pascal's Triangle

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an integer `numRows`.

Return the first `numRows` of **Pascal's triangle**.

In **Pascal's triangle**, each number is the sum of the two numbers directly above it and the first and last number on each row must be equal to 1, as shown below:

 

Original
C++
**Example 1:**

```
Input: numRows = 5
Output: [[1],[1,1],[1,2,1],[1,3,3,1],[1,4,6,4,1]]

```

**Example 2:**

```
Input: numRows = 1
Output: [[1]]

```

 

**Constraints:**

- 1 <= numRows <= 30

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 9.5 MB (beats 78.65%)  
**Submitted:** 2026-12-26T05:46:47.074Z  

```cpp
class Solution {
public:
    vector<int>subarray(int i){
        int ans=1;
        vector<int>a;
        a.push_back(1);
        for(int j=1;j<i;j++){
            ans=ans*(i-j);
            ans/=j;
            a.push_back(ans);
        }
        return a;
    }
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>ans;
        for(int i=1;i<=numRows;i++){
            ans.push_back(subarray(i));
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/pascals-triangle/)
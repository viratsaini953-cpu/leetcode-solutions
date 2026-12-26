# Spiral Matrix

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an `m x n` `matrix`, return *all elements of the* `matrix` *in spiral order*.

 

Original
C++
**Example 1:**

```
Input: matrix = [[1,2,3],[4,5,6],[7,8,9]]
Output: [1,2,3,6,9,8,7,4,5]

```

**Example 2:**

```
Input: matrix = [[1,2,3,4],[5,6,7,8],[9,10,11,12]]
Output: [1,2,3,4,8,12,11,10,9,5,6,7]

```

 

**Constraints:**

- m == matrix.length
- n == matrix[i].length
- 1 <= m, n <= 10
- -100 <= matrix[i][j] <= 100

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 9.4 MB (beats 17.27%)  
**Submitted:** 2026-12-26T04:30:59.607Z  

```cpp
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& mat) {
        int m=mat.size(),n=mat[0].size();
        int srow=0,erow=m-1,scol=0,ecol=n-1;
        vector<int> p;
        while(srow<=erow && scol<=ecol){
            //top
            for(int j=scol;j<=ecol;j++){
                p.push_back(mat[srow][j]);
            }
            //right
            for(int i=srow+1;i<=erow;i++){
                p.push_back(mat[i][ecol]);
            }
            for(int j=ecol-1;j>=scol;j--){
                if(srow==erow){
                    break;
                }
                p.push_back(mat[erow][j]);
            }
            for(int i=erow-1;i>=srow+1;i--){
                if(scol==ecol){
                    break;
                }
                p.push_back(mat[i][scol]);
            }
            srow++;
            erow--;
            ecol--;
            scol++;
        }
        return p;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/spiral-matrix/)
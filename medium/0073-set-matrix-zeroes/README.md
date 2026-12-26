# Set Matrix Zeroes

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an `m x n` integer matrix `matrix`, if an element is `0`, set its entire row and column to `0`'s.

You must do it in place.

 

Original
C++
**Example 1:**

```
Input: matrix = [[1,1,1],[1,0,1],[1,1,1]]
Output: [[1,0,1],[0,0,0],[1,0,1]]

```

**Example 2:**

```
Input: matrix = [[0,1,2,0],[3,4,5,2],[1,3,1,5]]
Output: [[0,0,0,0],[0,4,5,0],[0,3,1,0]]

```

 

**Constraints:**

- m == matrix.length
- n == matrix[0].length
- 1 <= m, n <= 200
- -231 <= matrix[i][j] <= 231 - 1

 

**Follow up:**

- A straightforward solution using O(mn) space is probably a bad idea.
- A simple improvement uses O(m + n) space, but still not the best solution.
- Could you devise a constant space solution?

## Solution

**Language:** C++  
**Runtime:** 28 ms (beats 10.96%)  
**Memory:** 21.6 MB (beats 12.12%)  
**Submitted:** 2026-12-26T08:13:17.302Z  

```cpp
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<vector<int>>demo(n, vector<int>(m));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                demo[i][j]=matrix[i][j];
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(demo[i][j]==0){
                    int r=i;
                    int c=j;
                    for(int k = 0; k < m; k++){
                        matrix[r][k] = 0;  // Traverse row
                    }

                    for(int k = 0; k < n; k++){
                        matrix[k][c] = 0;  // Traverse column
                    }
                }
            }
        }
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/set-matrix-zeroes/)
# Longest Common Prefix

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Write a function to find the longest common prefix string amongst an array of strings.

If there is no common prefix, return an empty string `""`.

 

Original
C++
**Example 1:**

```
Input: strs = ["flower","flow","flight"]
Output: "fl"

```

**Example 2:**

```
Input: strs = ["dog","racecar","car"]
Output: ""
Explanation: There is no common prefix among the input strings.

```

 

**Constraints:**

- 1 <= strs.length <= 200
- 0 <= strs[i].length <= 200
- strs[i] consists of only lowercase English letters if it is non-empty.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 11.7 MB (beats 83.16%)  
**Submitted:** 2026-12-27T21:39:09.188Z  

```cpp
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n=strs.size();
        int j=0;
        string ans="";
        while(j<strs[0].length()){
            char e=strs[0][j];
            for(int i=0;i<n;i++){
                if(strs[i][j]!=e){
                    return ans;
                }
            }
            ans+=e;
            j++;
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-common-prefix/)
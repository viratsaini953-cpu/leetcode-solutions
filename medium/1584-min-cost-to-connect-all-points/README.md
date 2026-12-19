# Min Cost to Connect All Points

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an array `points` representing integer coordinates of some points on a 2D-plane, where `points[i] = [xi, yi]`.

The cost of connecting two points `[xi, yi]` and `[xj, yj]` is the **manhattan distance** between them: `|xi - xj| + |yi - yj|`, where `|val|` denotes the absolute value of `val`.

Return *the minimum cost to make all points connected.* All points are connected if there is **exactly one** simple path between any two points.

 

Original
C++
**Example 1:**

```
Input: points = [[0,0],[2,2],[3,10],[5,2],[7,0]]
Output: 20
Explanation: 

We can connect the points as shown above to get the minimum cost of 20.
Notice that there is a unique path between every pair of points.

```

**Example 2:**

```
Input: points = [[3,12],[-2,5],[-4,1]]
Output: 18

```

 

**Constraints:**

- 1 <= points.length <= 1000
- -106 <= xi, yi <= 106
- All pairs (xi, yi) are distinct.

## Solution

**Language:** C++  
**Runtime:** 381 ms (beats 45.80%)  
**Memory:** 45.9 MB (beats 64.22%)  
**Submitted:** 2026-12-19T15:31:45.789Z  

```cpp
class Solution {
public:
    int minDis(vector<vector<int>>& points,int p1,int p2){
        return abs(points[p1][0]-points[p2][0])+abs(points[p1][1]-points[p2][1]);
    }
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n=points.size();
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        vector<bool>mstSize(n,false);
        pq.push({0,0});

        int mstCost=0;

        while(pq.size()>0){
            auto edge=pq.top();
            int wt=edge.first;
            int node=edge.second;
            

            pq.pop();

            if(mstSize[node]) continue;

            mstSize[node]=true;
            mstCost+=wt;

            for(int i=0;i<n;i++){
                if(!mstSize[i]){
                    int edgeWt=minDis(points,node,i);
                    pq.push({edgeWt,i});
                }
            }

        }
        return mstCost;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/min-cost-to-connect-all-points/)
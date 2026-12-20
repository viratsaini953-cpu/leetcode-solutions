# Critical Connections in a Network

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

There are `n` servers numbered from `0` to `n - 1` connected by undirected server-to-server `connections` forming a network where `connections[i] = [ai, bi]` represents a connection between servers `ai` and `bi`. Any server can reach other servers directly or indirectly through the network.

A *critical connection* is a connection that, if removed, will make some servers unable to reach some other server.

Return all critical connections in the network in any order.

 

Original
C++
**Example 1:**

```
Input: n = 4, connections = [[0,1],[1,2],[2,0],[1,3]]
Output: [[1,3]]
Explanation: [[3,1]] is also accepted.

```

**Example 2:**

```
Input: n = 2, connections = [[0,1]]
Output: [[0,1]]

```

 

**Constraints:**

- 2 <= n <= 105
- n - 1 <= connections.length <= 105
- 0 <= ai, bi <= n - 1
- ai != bi
- There are no repeated connections.

## Solution

**Language:** C++  
**Runtime:** 185 ms (beats 70.69%)  
**Memory:** 168.8 MB (beats 87.42%)  
**Submitted:** 2026-12-20T15:22:15.407Z  

```cpp
class Solution {
public:
    int time;
    vector<int>dt;
    vector<int>low;


    void dfs(int u,int parU, vector<vector<int>>& adj ,vector<vector<int>>& cc){
        dt[u]=low[u]=++time;

        for(int i=0;i<adj[u].size();i++){
            int v=adj[u][i];

            if(dt[v]==-1){
                dfs(v,u,adj,cc);

                low[u]=min(low[u],low[v]);
                if(low[v]>dt[u]){
                    cc.push_back({u,v});
                }

            }
            else if(v!=parU){
                low[u]=min(low[u],dt[v]);
            }

        }
    }
    vector<vector<int>> criticalConnections(int n,vector<vector<int>>& connections){
        vector<vector<int>>adj(n);
        for(int i=0;i<connections.size();i++){
            int u=connections[i][0];
            int v=connections[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<vector<int>> ans;
        time=0;
        dt.resize(n,-1);
        low.resize(n);
        for(int i=0;i<n;i++){
            if(dt[i]==-1){
                dfs(i,-1,adj, ans);
            }
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/critical-connections-in-a-network/)
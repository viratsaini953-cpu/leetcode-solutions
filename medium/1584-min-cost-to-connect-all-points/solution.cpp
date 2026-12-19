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
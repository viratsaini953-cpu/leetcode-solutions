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
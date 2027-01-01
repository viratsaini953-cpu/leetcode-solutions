class Solution {
public:
    bool searchMatrix(vector<vector<int>>& ma, int target) {
        int m=ma.size(),n=ma[0].size();
        int r=0,c=n-1;
        while(c>=0 && r<m){
            if(ma[r][c]==target){
                return true;
            }
            else if(target<ma[r][c]){
                c--;
            }
            else{
                r++;
            }
        }
        return false;
    }
};
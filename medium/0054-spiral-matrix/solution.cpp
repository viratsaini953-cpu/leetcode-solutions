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
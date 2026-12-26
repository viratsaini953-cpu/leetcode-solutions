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
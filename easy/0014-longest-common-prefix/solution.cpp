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
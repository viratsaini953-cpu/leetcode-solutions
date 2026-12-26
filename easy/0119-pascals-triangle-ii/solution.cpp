class Solution {
public:
    vector<int> getRow(int i) {
        long long ans=1;
        vector<int>a;
        i+=1;
        a.push_back(1);
        for(int j=1;j<i;j++){
            ans=ans*(i-j);
            ans/=j;
            a.push_back(ans);
        }
        return a;
    }
};
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxsum=INT_MIN;
        int cm=0;
        for(int i: nums){
            cm+=i;
            maxsum=max(cm,maxsum);
            if(cm<0){
                cm=0;
            }
        }
        return maxsum;
    }
};
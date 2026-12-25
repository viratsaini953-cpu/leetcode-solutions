class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxn=0;
        int i=0;
        int c=0;
        while(i<nums.size()){
            if(nums[i]==1){
                c++;
            }
            else{
                c=0;
            }
            maxn=max(maxn,c);
            i++;
        }
        return maxn;
    }
};
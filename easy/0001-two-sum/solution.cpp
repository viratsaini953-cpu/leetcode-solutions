class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int j=nums.size()-1;
        int i=0;
        int r,c;
        vector<int>ans=nums;
        sort(nums.begin(),nums.end());
        while(i<=j){
            if(nums[i]+nums[j]==target){
                r=nums[i];
                c=nums[j];
                break;
            }
            else if(nums[i]+nums[j]>target){
                j--;
            }
            else{
                i++;
            }
        }

        int a = -1, b = -1;
        for(int k = 0; k < ans.size(); k++) {
            if(ans[k] == r && a == -1) {
                a = k;
            }
            else if(ans[k] == c && b == -1 && k != a) {
                b = k;
            }
        }
        return {a,b};
    }
};
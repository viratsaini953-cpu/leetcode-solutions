class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int ans=INT_MIN;
        int n=nums.size();
        if(n==1){
            return nums[0];
        }
        for(int i=0;i<n;i++){
            int x=1;
            for(int j=i;j<n;j++){
                x*=nums[j];
                ans=max(ans,x);
            }
        }
        return ans;
    }
};
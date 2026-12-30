class Solution {
public:
    int fin(int x,vector<int>nums){
        int sum=0;
        for(int n : nums){
            sum+=ceil((double)n/(double)x);
        }
        return sum;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int ma=nums[0];
        for(int x: nums){
            ma=max(ma,x);
        }
        int st=1;
        int ans=INT_MAX;
        int end=ma;
        while(st<=end){
            int mid=(st+end)/2;
            if(fin(mid,nums)<=threshold){
                ans=mid;
                end=mid-1;
            }
            else{
                st=mid+1;
            }
            
        }
        return ans;
    }
};
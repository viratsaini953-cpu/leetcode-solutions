class Solution {
public:
    bool fin(vector<int>nums,int m,int k,int mid){
        int c=0;
        int a=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<=mid){
                c++;
            }
            else{
                a+=(c/k);
                c=0;
            }
        }
        a+=(c/k);
        if(a>=m){
            return true;
        }
        return false;
    }
    int minDays(vector<int>& nums, int m, int k) {
        int st=nums[0];
        int end=nums[0];
        for(int x: nums){
            st=min(st,x);
            end=max(end,x);
        }
        if(nums.size()<(long long)((long long)m*(long long)k)){
            return -1;
        }
        int ans=end;
        while(st<=end){
            int mid=(st+end)/2;
            if(fin(nums,m,k,mid)){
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
class Solution {
public:
    bool ispossible(vector<int>& nums,int n,int k,int ans){
        int c=0;
        int s=1;
        for(int i=0;i<n;i++){
            if(nums[i]>k){
                return false;
            }
            if(c+nums[i]>k){
                s+=1;
                c=nums[i];
            }
            else{
                c+=nums[i];
            }
        }
        if(s>ans){
            return false;
        }
        return true;
    }
    int splitArray(vector<int>& nums, int k) {
        int st=nums[0];
        int end=0;
        for(int x: nums){
            end+=x;
            st=min(x,st);
        }
        int ans=-1;
        int n=nums.size();
        while(st<=end){
            int mid=(st+end)/2;
            if(ispossible(nums,n,mid,k)){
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
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int x) {
        int n=nums.size();
        int a=-1,b=-1;
        int st=0,end=n-1;
        if(nums.size()==0){
            return {a,b};
        }
        while(st<=end){
            int mid=st+(end-st)/2;
            if(nums[mid]==x){
                a=mid;
                end=mid-1;
            }
            else if(nums[mid]>x){
                end=mid-1;
            }
            else{
                st=mid+1;
            }
        }
        st=0;
        end=n-1;
        while(st<=end){
            int mid=st+(end-st)/2;
            if(nums[mid]==x){
                b=mid;
                st=mid+1;
            }
            else if(nums[mid]>x){
                end=mid-1;
            }
            else{
                st=mid+1;
            }
        }
        return {a,b};
    }
};
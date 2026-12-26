class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int>even;
        vector<int>odd;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>0){
                even.push_back(nums[i]);
            }
            else{
                odd.push_back(nums[i]);
            }
        }
        int i=0;
        int k=0;
        int n=nums.size()/2;
        for(int j=0;i<n;j++){
            nums[k++]=even[i];
            nums[k++]=odd[i];
            i++;
        }
        return nums;
    }
};
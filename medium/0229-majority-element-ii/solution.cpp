class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int x=n/3;
        vector<int>ans;
        int i=0;
        while(i<n){
            int j=i;
            while(j+1<n && nums[j]==nums[j+1]){
                j++;
            }
            int c=j-i;
            c++;
            if(c>x){
                ans.push_back(nums[i]);
            }
            i=j+1;
        }
        return ans;
    }
};
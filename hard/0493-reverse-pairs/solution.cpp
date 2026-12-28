class Solution {
public:
    int ans=0;
    void mergesort(vector<int>& nums,int st,int mid,int end){
        int i=st;
        int j=mid+1;
        vector<int>arr;
        while(i<=mid && j<=end){
            if(nums[i]<=nums[j]){
                arr.push_back(nums[i]);
                i++;
            }
            else{

                arr.push_back(nums[j]);
                j++;
                
            }
        }
        while(i<=mid){
            arr.push_back(nums[i]);
            i++;
        }
        while(j<=end){
            arr.push_back(nums[j]);
            j++;
        }
        for(int k=0;k<arr.size();k++){
            nums[k+st]=arr[k];
        }

    }
    void countpairs(vector<int>& arr,int st,int mid,int end){
        int right=mid+1;
        for(int i=st;i<=mid;i++){
            while(right<=end && (long long)arr[i]> 2LL*arr[right]) right++;
            ans+=(right-(mid+1));
        }
    }
    void merge(vector<int>& nums,int st,int end){
        if(st>=end){
            return;
        }
        int mid=st+(end-st)/2;
        merge(nums,st,mid);
        merge(nums,mid+1,end);
        countpairs(nums,st,mid,end);
        mergesort(nums,st,mid,end);
    }
    int reversePairs(vector<int>& nums) {
        merge(nums,0,nums.size()-1);
        return ans;
    }
};
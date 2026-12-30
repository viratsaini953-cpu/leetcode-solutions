class Solution {
public:
    bool check(vector<int>&nums,int days,int m){
        int c=0;
        int sum=0;
        for(int x: nums){
            sum+=x;
            if(sum==m){
                c++;
                sum=0;
            }
            else if(sum>m){
                c++;
                sum=x;
            }
        }
        if(sum>0){
            c++;
        }
        if(c<=days){
            return true;
        }
        return false;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int st=*max_element(weights.begin(), weights.end());;
        int end=0;
        for(int x: weights){
            end+=x;
        }
        int ans=-1;
        while(st<=end){
            int mid=st+(end-st)/2;
            if(check(weights,days,mid)){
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
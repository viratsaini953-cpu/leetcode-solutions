class Solution {
public:
    long long fin(vector<int>pile, int x){
      long long sum=0;
        for(int n: pile){
            sum+= ceil((double)n/(double)x);
        }
        return sum;
    }
    int ans=0;
    int minEatingSpeed(vector<int>& piles, int h){
        int m=piles[0];
        for(int x: piles){
            m=max(x,m);
        }

        int st=1;
        int end=m;
        while(st<=end){
            int mid=(st+end)/2;
            if(fin(piles,mid)<=h){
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
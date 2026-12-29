class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>s;
        if(nums.size()==0) return 0;
        for(int x: nums){
            s.insert(x);
        }
        int longest=1;
        for(auto x: s){
            if(s.find(x-1)==s.end()){
                int cnt=0;
                int c=x;
                while(s.find(c)!=s.end()){
                    cnt++;
                    c+=1;
                }
                longest=max(longest,cnt);
            }
        }
        return longest;
    }
};
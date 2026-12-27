class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n=s.length();
        vector<int>pos[26];
        for(int i=0;i<n;i++){
            pos[t[i]-'a'].push_back(i);
            
        }
        int idx[26]={0};
        long long ans=0;
        for(int i=0;i<n;i++){
            int ch=s[i]-'a';
            int j=pos[ch][idx[ch]];
            ans+=abs(i-j);
            idx[ch]++;
        }
        return ans;
    }
};
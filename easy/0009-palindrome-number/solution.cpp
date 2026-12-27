class Solution {
public:
    bool isPalindrome(int x) {
        int f=0;
        int n=x;
        if(x<0){
            return false;
        }
        long long rev=0;
        while(x!=0){
            int r=x%10;
            rev=rev*10+r;
            x/=10;
        }
        return rev==n;
    }
};
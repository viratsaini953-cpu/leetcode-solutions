class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(x<100){
            int requiredtime;
            if(x<70){
                requiredtime=fastRate;
            }
            else if(x>=70){
                requiredtime=slowRate;
            }

            if(t<requiredtime){
                break;
            }
            t-=requiredtime;
            x+=1;
        }
        return x;
    }
};
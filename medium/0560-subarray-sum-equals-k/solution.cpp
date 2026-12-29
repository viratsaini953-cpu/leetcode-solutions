class Solution {
public:
    int subarraySum(vector<int>& arr, int k) {
        int n=arr.size();
        int c=0;
        vector<int>ps(n,0);

        ps[0]=arr[0];
        for(int i=1;i<n;i++){
            ps[i]=ps[i-1]+arr[i];
        }

        unordered_map<int,int>m;
        for(int j=0;j<n;j++){
            if(ps[j]==k) c++;
            int v=ps[j]-k;
            if(m.find(v)!=m.end()){
                c+=m[v];
            }

            if(m.find(ps[j])==m.end()){
                m[ps[j]]=0;
            }

            m[ps[j]]++;
        }
        return c;
    }
};
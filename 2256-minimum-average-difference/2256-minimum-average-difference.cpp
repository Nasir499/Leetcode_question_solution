class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n,0),diff(n,0);
        prefix[0]=nums[0];
        for(int i=1;i<n;i++){
            prefix[i] = (prefix[i-1]+nums[i]);
        }
        for(int i=0;i<n;i++){
          int la = prefix[i]/(i+1);
          int ra = (i==n-1)?0:(prefix[n-1]-prefix[i])/(n-i-1);
          diff[i]=abs(la-ra);
        }
        int k = diff[0],idx=0;
        for(int i=1;i<n;i++){
            if(diff[i]<k) {
                k=diff[i];
                idx = i;
                }
        }
        return idx;
    }
};
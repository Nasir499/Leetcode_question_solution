class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefCost(n+1,0),prefSum(n+1,0);
        for(int i=0;i<n;i++){
            prefCost[i+1] = prefCost[i]+cost[i];
            prefSum[i+1] = prefSum[i]+nums[i];
        }
        vector<long long> f(n+1,LLONG_MAX);
        f[0]=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<i;j++){
                long long v=f[j]+prefSum[i]*(prefCost[i]-prefCost[j])+1LL*k*(prefCost[n]-prefCost[j]);
                f[i]=min(f[i],v);
            }
        }
        return f[n];
    }
};
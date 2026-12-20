class Solution {
public:
    long long subArrayRanges(vector<int>& nums) { 
        long long ans=0;
        for(int j=0;j<nums.size();j++){
            int maxi = INT_MIN,mini=INT_MAX;
            for(int i=j;i<nums.size();i++){
                maxi = max(maxi,nums[i]);
                mini = min(mini,nums[i]);
                ans += maxi-mini;
            }

        }
        return ans;
    }
};
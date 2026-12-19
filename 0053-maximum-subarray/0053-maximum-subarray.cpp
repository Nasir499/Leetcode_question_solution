class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = 0 , mxs=nums[0],start=0,bestStart=0,bestEnd=0;
        for(int i=0;i<nums.size();i++){
            sum += nums[i];
            if(mxs<sum){
                mxs = sum;
                bestStart = start;
                bestEnd = i;
            }
            if(sum<0){
                 sum =0;
                 start = i+1;
            }
        }
        cout<<bestStart<<" "<<bestEnd;
        return mxs;
    }
};
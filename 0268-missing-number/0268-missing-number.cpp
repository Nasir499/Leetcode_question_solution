class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int y = 0,n=nums.size();
        for(int x:nums){
            y += x;
        }
        return n*(n+1)/2-y;
    }
};
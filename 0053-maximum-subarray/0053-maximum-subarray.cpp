class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int res = nums[0];
        int maxend = nums[0];
        for(int i=1;i<n;i++)
        {
            maxend = max(nums[i] , maxend+nums[i]);
            res = max(res , maxend);
        }
        return res;
    }
};
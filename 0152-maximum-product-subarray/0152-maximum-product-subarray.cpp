class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxi = nums[0];
        int mini = nums[0];
        int ans = nums[0];
        for(int i = 1; i < nums.size(); i++) {
            int currMax = maxi;
            int currMin = mini;
            maxi = max(nums[i], max(currMax * nums[i], currMin * nums[i]));
            mini = min(nums[i], min(currMax * nums[i], currMin * nums[i]));
            ans = max(ans, maxi);
        }
        return ans;
    }
};

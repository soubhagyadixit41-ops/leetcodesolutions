class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int n = nums.size();
        /*vector<int>dp(n,1);
        int maxi = 1;
        for(int i = 0 ; i<n ; i++){
            for(int prev = 0 ; prev < i ; prev++){
                if(nums[prev] < nums[i] && dp[i] < 1 + dp[prev] ){
                    dp[i] = dp[prev] + 1;
                }
            }
            maxi = max(maxi,dp[i]);
        }
        return maxi>=3;*/
        vector<int>sz;
        sz.push_back(nums[0]);
        for(int i = 1 ; i<n ; i++){
            if(nums[i] > sz.back()){
                sz.push_back(nums[i]);
            }
            else{
                int idx = lower_bound(sz.begin(), sz.end(), nums[i]) - sz.begin();
                sz[idx] = nums[i];
            }
        }
        return sz.size() >= 3;
    }
};
class Solution {
public:
    int mod = 1000000007;
    int helper(int idx , int prev , vector<vector<long long>>&dp,vector<int>& nums){
        int n = nums.size();
        if(idx>=n){return 1;}
        if(dp[idx][prev] != -1){
            return dp[idx][prev];
        }
        long long count  = 0;
        for(int j = max(1,prev-1) ; j<= min(nums[idx],prev+1) ; j++){
            count = (count + helper(idx+1,j,dp,nums))%mod;   
        }
        return dp[idx][prev] = count;
    }
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        int maxi = -1e9;
        for(int i = 0 ; i<n ; i++){
            maxi = max(maxi,nums[i]);
        }
        long long ans = 0;
        vector<vector<long long>>dp(n,vector<long long>(maxi+1,-1));
        for(int j = 1 ; j<=nums[0] ; j++){
            ans = (ans +  helper(1,j,dp,nums))%mod;
        }
        return ans;
    }
};
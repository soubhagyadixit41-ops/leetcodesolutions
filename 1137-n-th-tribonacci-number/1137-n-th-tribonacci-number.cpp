class Solution {
public:
    vector<int>dp;
    int helper(int val){
        if(val == 0){
            return 0;
        }
        else if(val == 1 || val ==2){
            return 1;
        }
        if(dp[val] != -1){
            return dp[val];
        }
        else return  dp[val] = helper(val-1) + helper(val-2) + helper(val-3);
    }
    int tribonacci(int n) {
        dp.resize(n+1,-1);
        return helper(n);
    }
};
class Solution {
public:
    void helper(int idx , int target , vector<int> &curr , vector<vector<int>>&ans, vector<int>& nums){
        int n = nums.size();
        if(idx >= n){
            if(target == 0){
                ans.push_back(curr);
                return;
            }
            else return ;
        }

        if(target == 0){
            ans.push_back(curr);
            return;
        }
        if(target < 0){
            return;
        }
        curr.push_back(nums[idx]);
        helper(idx,target-nums[idx],curr,ans,nums);
        curr.pop_back();
        helper(idx+1,target,curr,ans,nums);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int n = candidates.size();
        vector<vector<int>>ans;
        vector<int>curr;
        helper(0,target,curr,ans,candidates);
        return ans;
    }
};
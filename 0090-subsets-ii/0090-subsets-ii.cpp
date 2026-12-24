class Solution {
public:
    void helper(int idx ,vector<int> &curr, vector<vector<int>>&ans , vector<int>& nums){
        int n = nums.size();
        if(idx == n){
            ans.push_back(curr);
            return;
        }
        curr.push_back(nums[idx]);
        helper(idx+1,curr,ans,nums);
        curr.pop_back();
        int i = idx;
        while(i<n && nums[i] == nums[idx]){
            i++;
        }
        helper(i,curr,ans,nums);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        vector<int>curr;
        helper(0,curr,ans,nums);
        return ans;
    }
};
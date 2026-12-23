class Solution {
public:
    int helper(vector<int>& nums, int goal){
        int n = nums.size();
        int l = 0 , r = 0 , count = 0 , sum = 0 ;
        while(r<n){
            sum += nums[r];
            while(sum>goal && l<=r){
                sum -= nums[l];
                l++;
            }
            count += r-l+1;
            r++;
        }
        return count;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return helper(nums,goal) - helper(nums,goal-1);
    }
};
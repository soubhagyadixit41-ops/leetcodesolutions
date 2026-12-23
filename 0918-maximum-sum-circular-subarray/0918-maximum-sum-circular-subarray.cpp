class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        int maxi = -1e9;
        int mini = 1e9;
        int curr2 = 0;
        int curr1 = 0;
        int total = 0;
        for(int i = 0 ; i<n ; i++){
            total += nums[i];
            curr1 = max(curr1+nums[i],nums[i]);
            maxi = max(maxi,curr1);
            curr2 = min(curr2+nums[i],nums[i]);
            mini = min(mini,curr2);
        }
        if(maxi<0){
            return maxi;
        }
        return max(maxi,total-mini);
    }
};
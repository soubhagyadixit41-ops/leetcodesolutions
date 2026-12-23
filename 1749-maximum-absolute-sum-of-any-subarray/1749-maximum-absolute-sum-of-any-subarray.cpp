class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int n = nums.size();
        int curr1 = nums[0];
        int curr2 = nums[0];
        int maxi = nums[0];
        int mini = nums[0];
        for(int i = 1 ; i<n ; i++){
            curr1 = max(curr1+nums[i],nums[i]);
            maxi = max(maxi,curr1);
            curr2 = min(curr2+nums[i],nums[i]);
            mini = min(mini,curr2);
        }
        int second = abs(mini);
        if(maxi>=second){
            return maxi;
        }
        else return second;
    }
};
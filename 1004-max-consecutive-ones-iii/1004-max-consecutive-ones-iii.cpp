class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        int l = 0 , r =0 , count = 0 ,maxi = 0;
        while(r<n){
            if(nums[r] == 0){
                count++;
            }
            while(count > k && l<=r){
                if(nums[l] == 0){
                    count--;
                }
                l++;
            }
            maxi = max(maxi,r-l+1);
            r++;
        }
        return maxi;
    }
};
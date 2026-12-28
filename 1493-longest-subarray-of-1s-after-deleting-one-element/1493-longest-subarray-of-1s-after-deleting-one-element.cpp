class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int zeroes = 0;
        int r = 0 , l = 0, maxi = 0;
        while(r<n){
            if(nums[r] == 0){
                zeroes++;
            }
            while(zeroes>1){
                if(nums[l] == 0){
                    zeroes--;
                }
                l++;
            }
            int sz = r-l;
            maxi = max(maxi,sz);
            r++;
        }
        return maxi;
    }
};
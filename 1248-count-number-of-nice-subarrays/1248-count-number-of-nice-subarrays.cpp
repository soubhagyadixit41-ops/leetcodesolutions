class Solution {
public:
    int helper(vector<int>& nums, int k){
        int n = nums.size();
        int l = 0 ,r = 0 , count = 0 , odd = 0;
        while(r<n){
            if(nums[r]%2 != 0){
                odd++;
            }

            while(odd>k && l<=r ){
                if(nums[l]%2 != 0){
                    odd--;
                }
                l++;
            }

            count += r-l+1;
            r++;
        }
        return count;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return helper(nums,k) - helper(nums,k-1);
    }
};
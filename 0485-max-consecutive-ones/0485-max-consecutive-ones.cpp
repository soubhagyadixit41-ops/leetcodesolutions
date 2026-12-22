class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int l = 0 , r =0 ;
        int maxi  = 0;
        while(r<n){
            if(nums[r] == 0){
                int sz = r-l;
                maxi = max(maxi,sz);
                while(r<n && nums[r] == 0){
                    r++;
                }
                l = r;
            }
            else
            r++;
        }
        return max(maxi,r-l);
    }
};
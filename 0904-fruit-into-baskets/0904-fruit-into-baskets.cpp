class Solution {
public:
    int totalFruit(vector<int>& nums) {
        int n = nums.size();
        int l = 0 , r = 0 , count = 0 , maxi = 0;
        unordered_map<int,int>mpp;
        while(r<n){
            if(mpp.find(nums[r]) == mpp.end()){
                count++;
            }
            mpp[nums[r]]++;
            while(count > 2 && l<=r){
                mpp[nums[l]]--;
                if(mpp[nums[l]] == 0){
                    mpp.erase(nums[l]);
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
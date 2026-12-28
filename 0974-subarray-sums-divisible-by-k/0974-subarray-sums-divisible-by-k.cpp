class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int,int>mpp;
        int n = nums.size();
        int sum = 0;
        mpp[0] = 1;
        int ans = 0;
        for(int i = 0 ; i<n ;i++){
            sum += nums[i];
            int rem = (sum%k+k)%k;
            if(mpp.find(rem) != mpp.end()){
                ans += mpp[rem];
            }
            mpp[rem]++;
        }
        return ans;
    }
};
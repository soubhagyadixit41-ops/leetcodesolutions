class Solution {
public:
    long long maxSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,long long> mpp;
        mpp[0] = 0;
        long long ans = LLONG_MIN;
        long long curr = 0;
        for(int i = 0 ; i<n ; i++){
            curr += nums[i];
            int len = i+1;
            int rem = len%k;
            if(mpp.find(rem) != mpp.end()){
                long long val = curr - mpp[rem];
                ans = max(ans,val);
                mpp[rem] = min(mpp[rem],curr);
            }
            else{
                mpp[rem] = curr;
            }
        }
        return ans;
    }
};
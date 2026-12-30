class Solution {
public:
    int smallestBalancedIndex(vector<int>& nums) {
        int n = nums.size();
        const long long LIMIT = 1e14;
        vector<long long> suffix(n + 1, 1);
        for(int i = n - 1; i >= 0; i--) {
            if(suffix[i + 1] > LIMIT / nums[i]) {
                suffix[i] = LIMIT + 1;
            }
            else {
                suffix[i] = suffix[i + 1] * nums[i];
            }
        }
        long long sum = 0;
        for(int i = 0; i < n; i++) {
            if(sum == suffix[i + 1]) {
                return i;
            }
            sum += nums[i];
        }
        return -1;
    }
};
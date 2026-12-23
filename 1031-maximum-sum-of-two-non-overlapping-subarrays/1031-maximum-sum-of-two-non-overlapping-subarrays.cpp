class Solution {
public:
    int maxSumTwoNoOverlap(vector<int>& nums, int flen, int slen) {
        int n = nums.size();
        vector<int> prefix(n + 1, 0);
        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + nums[i];
        }
        int ans = 0;
        for (int i = 0; i <= n - flen; i++) {
            int end = i + flen - 1;
            int fsum = prefix[end + 1] - prefix[i];
            int maxst = 0;
            for (int st = slen; st <= i; st++) {
                int sum = prefix[st] - prefix[st - slen];
                maxst = max(maxst, sum);
            }

            int maxend = 0;
            for (int st = end + 1; st + slen <= n; st++) {
                int sum = prefix[st + slen] - prefix[st];
                maxend = max(maxend, sum);
            }
            ans = max(ans, fsum + max(maxst, maxend));
        }
        return ans;
    }
};
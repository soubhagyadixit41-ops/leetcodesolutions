class Solution {
public:
    int maxSumRangeQuery(vector<int>& nums, vector<vector<int>>& requests) {
        int n = nums.size();
        int mod = 1000000007;
        sort(nums.begin(),nums.end(),greater<int>());
        vector<int>diff(n,0);
        for(auto it : requests){
            int l = it[0];
            int r = it[1];
            diff[l] += 1;
            if(r+1<n){
                diff[r+1] -= 1;
            }
        }
        int curr = 0;
        for(int i = 0 ; i<n ; i++){
            curr += diff[i];
            diff[i] = curr;
        }
        sort(diff.begin(),diff.end(),greater<int>());
        int i = 0;
        long long sum = 0;
        while(i<n){
            sum = (sum + (((long long)diff[i]*(long long)nums[i]))%mod)%mod;
            i++;
        }
        return sum;
    }
};
class Solution {
public:
    long long maximumTotalSum(vector<int>& arr) {
        int n = arr.size();
        sort(arr.begin(),arr.end(),greater<int>());
        long long ans = 0;
        int prev = INT_MAX;
        for(int i = 0 ; i<n ; i++){
            int val = min(prev-1,arr[i]);
            if(val<=0){return -1;}
            prev = val;
            ans += val;
        }
        return ans;
    }
};
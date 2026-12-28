class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {
        int n = nums.size();
        long long sum = 0;
        for(int i = 0 ; i<n ; i++){
            sum = (sum +nums[i])%p;
        }
        if(sum%p == 0){
            return 0;
        }
        int target = sum%p;
        int mini = n;
        unordered_map<int,int>mpp;
        mpp[0] = -1;
        long long curr = 0;
        for(int i = 0 ; i<n ; i++){
            curr = (curr + nums[i])%p;
            int rem = (curr%p+p)%p;
            int diff = (rem-target+p)%p;
            if(mpp.find(diff) != mpp.end()){
                mini = min(mini,i-mpp[diff]);
            }
            mpp[rem] = i;  
        }
        if(mini == n){return -1;}
        else return mini;
    }
};
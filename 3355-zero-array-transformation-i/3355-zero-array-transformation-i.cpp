class Solution {
public:
    bool isZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        vector<int>diff(n,0);
        for(auto it : queries){
            int l = it[0];
            int r = it[1];
            diff[l] -= 1;
            if(r+1<n){
                diff[r+1] += 1;
            }
        }
        vector<int>ops;
        int curr =0 ;
        for(int i = 0 ; i<n ; i++){
            curr += diff[i];
            ops.push_back(abs(curr));
        }

        for(int i = 0 ; i<n ; i++){
            if(nums[i]>ops[i]){
                return false;
            }
        }
        return true;
    }
};
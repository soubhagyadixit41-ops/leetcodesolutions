class Solution {
public:
    bool check(int iter ,vector<int>& nums, vector<vector<int>>& queries){
        int n = nums.size();
        vector<int>diff(n,0);
        int i = 0;
        for(auto it : queries){
            if(i == iter){break;}
            int l = it[0];
            int r = it[1];
            int val = it[2];
            diff[l] -= val;
            if(r+1<n){
                diff[r+1] += val;
            }
            
            i++;
        }
        int val = 0;
        for(int i = 0 ; i<n ; i++){
            val += diff[i];
            diff[i] = val;
        }
        for(int i = 0 ; i<n ; i++){
            if(nums[i] + diff[i] > 0){
                return false;
            }
        }
        return true;

    }
    int minZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        int n = queries.size();
        int l = 0 , r = n;
        int ans = -1;
        while(l<=r){
            int mid = l + (r-l)/2;
            if(check(mid,nums,queries)){
                ans = mid;
                r = mid-1;
            }
            else l = mid+1;
        }
        return ans;
    }
};
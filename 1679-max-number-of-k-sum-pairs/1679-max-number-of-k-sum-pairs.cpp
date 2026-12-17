class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        int l = 0 , r = n-1;
        int opp = 0;
        while(l<r){
            int val = nums[l] + nums[r];
            if(val == k){
                opp++;
                l++;
                r--;
            }
            else if(val>k){
                r--;
            }
            else{
                l++;
            }
        }
        return opp;
    }
};
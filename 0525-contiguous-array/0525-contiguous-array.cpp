class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int>mpp;
        int count = 0;
        int ans = 0;
        mpp[0] = -1;
        for(int i = 0 ; i<n ; i++){
            if(nums[i] == 1){
                count++;
            }
            if(nums[i] == 0){
                count--;
            }
            if(mpp.find(count) != mpp.end()){
                ans = max(ans,i-mpp[count]);
            }
            else mpp[count] = i;
        }
        return ans;
    }
};
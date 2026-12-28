class Solution {
public:
    bool divideArray(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int>mpp;
        for(int i = 0 ; i<n ; i++){
            mpp[nums[i]]++;
        }
        int count = 0;
        for(auto it : mpp){
            if(it.second%2 != 0){return false;}
            count += it.second/2;
        }
        return n/2 == count;
    }
};
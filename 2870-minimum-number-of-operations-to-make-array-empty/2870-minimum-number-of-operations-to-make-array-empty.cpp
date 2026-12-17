class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int>mpp;
        for(int i = 0 ; i<n ; i++){
            mpp[nums[i]]++;
        }  
        int count  = 0;
        for(auto it : mpp){
            if(it.second == 1){return -1;}
            else count += ceil(double(it.second)/3);
        }     
        return count;
    }

};
class Solution {
public:
    int maxFrequency(vector<int>& nums, int k, int op) {
        int n = nums.size();
        int maxi = *max_element(nums.begin(),nums.end());
        vector<int>freq(maxi+k+1,0);
        for(auto it : nums){
            freq[it]++;
        }

        for(int i = 1 ; i<=maxi+k ; i++){
            freq[i] += freq[i-1];
        }

        int result = 0;
        for(int target= 0 ; target <= maxi ; target++){

            int l = max(0,target-k);
            int r = target + k;
            
            int total = freq[r] ;
            if(l>0){
                total -= freq[l-1];
            }
            int tar = freq[target];
            if(tar>0){
                tar -= freq[target-1];
            }
            int ops = total - tar;
            int f = tar + min(ops,op);
            result = max(result ,f);
        }
        return result;
        
    }
};
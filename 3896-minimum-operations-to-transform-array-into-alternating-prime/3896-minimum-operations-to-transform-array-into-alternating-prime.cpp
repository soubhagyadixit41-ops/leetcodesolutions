class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        vector<int>isprime(1000000+1,true);
        isprime[0] = false;
        isprime[1] = false;
        for(int i = 2 ; i*i<=1000000 ; i++){
            if(isprime[i]){
                for(int j = i*i ; j<=1000000 ; j += i){
                    isprime[j] = false;
                }
            }
        }
        int count = 0;
        for(int i = 0 ; i<n ; i++){
            if(i == 0  || i%2 == 0){
                while(!isprime[nums[i]]){
                   count++;
                   nums[i]++;
                }
            }
            else if(i%2 != 0){
                while(isprime[nums[i]]){
                    count++;
                    nums[i]++;
                }
            }
        }
        return count;
    }
};
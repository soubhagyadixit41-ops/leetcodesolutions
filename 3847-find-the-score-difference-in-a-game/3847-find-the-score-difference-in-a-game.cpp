class Solution {
public:
    int scoreDifference(vector<int>& nums) {
        int n = nums.size();
        int p1 = 0 , p2 = 0;
        bool p1active = true;
        for(int i = 0 ; i<n ; i++){
            if(nums[i]%2 != 0){
                p1active = !p1active;
            }
            if(i%6 == 5){
               p1active = !p1active;
            }
            if(p1active == true){
                p1 += nums[i];
            }
            else{
                p2 += nums[i];
            }
        }
        return (p1-p2);
    }
};
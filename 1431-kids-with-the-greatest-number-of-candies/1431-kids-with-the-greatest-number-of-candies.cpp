class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extra) {
        int n = candies.size();
        int maxi = *max_element(candies.begin(),candies.end());
        vector<bool>ans(n,false);
        for(int i = 0 ; i<n ; i++){
            if(candies[i]+extra >= maxi){
                ans[i] = true;
            }
        }
        return ans;
    }
};
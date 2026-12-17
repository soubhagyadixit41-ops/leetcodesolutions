class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<pair<int,int>>left(n);
        vector<pair<int,int>>right(n);
        int prevdiff = 0;
        int maxi = 0;
        left[0] = {1,0};
        right[n-1] = {1,0};
        for(int i = 1 ; i<n ; i++){
            if((nums[i]-nums[i-1]) == prevdiff){
                prevdiff = (nums[i]-nums[i-1]) ;
                left[i] = {1+left[i-1].first,prevdiff};
            }
            else{
                prevdiff = (nums[i]-nums[i-1]);
                left[i] = {2,prevdiff};
            }
            maxi = max(maxi,left[i].first);
        }
        prevdiff = 0;
        for(int i = n-2 ; i>=0 ; i--){
            if((nums[i+1]-nums[i]) == prevdiff){
                prevdiff = (nums[i+1]-nums[i]);
                right[i] = {1+right[i+1].first,prevdiff};
            }
            else{
                prevdiff = (nums[i+1]-nums[i]);
                right[i] = {2,prevdiff};
            }
            maxi = max(maxi,right[i].first);
        }
        int ans  = min(maxi+1,n);
        for(int i = 1 ; i<n-1 ; i++){
            int l = nums[i-1];
            int r = nums[i+1];
            if((r-l)%2 != 0){continue;}
            int diff = (r-l)/2;
            if(left[i-1].second == diff){
                ans = max(ans,left[i-1].first + 2);
            }
            if(right[i+1].second == diff){
                ans = max(ans,right[i+1].first + 2);
            }
            if(left[i-1].second == diff && right[i+1].second == diff){
                int len = 1 + left[i-1].first + right[i+1].first;
                ans = max(ans,len);
            }
        }
        return ans;
    }
};
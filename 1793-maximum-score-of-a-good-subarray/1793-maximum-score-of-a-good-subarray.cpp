class Solution {
public:
    void findpse(vector<int>& nums,vector<int>& pse){
        int n = nums.size();
        stack<int>st;
        for(int i = 0 ; i<n ; i++){
            while(!st.empty() && nums[st.top()] >= nums[i]){
                st.pop();
            }
            if(st.empty()){
                pse[i] = -1;
            }
            else pse[i] = st.top();
            st.push(i);
        }
    }
    void findnse(vector<int>& nums,vector<int>& nse){
        int n = nums.size();
        stack<int>st;
        for(int i = n-1 ; i>=0 ; i--){
            while(!st.empty() && nums[st.top()] >= nums[i]){
                st.pop();
            }
            if(st.empty()){
                nse[i] = n;
            }
            else nse[i] = st.top();
            st.push(i);
        }
    }
    int maximumScore(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int>pse(n);
        vector<int>nse(n);
        findnse(nums,nse);
        findpse(nums,pse);
        int maxi = 0;
        for(int i = 0 ; i<n ; i++){
            int l = pse[i];
            int r = nse[i];
            if(l<k && r>k){
                int ans = nums[i]*(r-l-1);
                maxi = max(maxi,ans);
            }
        }
        return maxi;
    }
};
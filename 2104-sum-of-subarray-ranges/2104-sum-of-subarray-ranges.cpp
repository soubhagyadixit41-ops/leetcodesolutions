class Solution {
public:
    void findpse(vector<int> &pse ,vector<int>& nums){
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
    void findnse(vector<int> &nse ,vector<int>& nums){
        int n = nums.size();
        stack<int>st;
        for(int i = n-1; i>=0 ; i--){
            while(!st.empty() && nums[st.top()] > nums[i]){
                st.pop();
            }
            if(st.empty()){
                nse[i] = n;
            }
            else nse[i] = st.top();
            
            st.push(i);
        }
    }
    void findpge(vector<int> &pge ,vector<int>& nums){
        int n = nums.size();
        stack<int>st;
        for(int i = 0 ; i<n ; i++){
            while(!st.empty() && nums[st.top()] <= nums[i]){
                st.pop();
            }
            if(st.empty()){
                pge[i] = -1;
            }
            else pge[i] = st.top();
            
            st.push(i);
        }
    }
    void findnge(vector<int> &nge ,vector<int>& nums){
        int n = nums.size();
        stack<int>st;
        for(int i = n-1 ; i>=0 ; i--){
            while(!st.empty() && nums[st.top()] < nums[i]){
                st.pop();
            }
            if(st.empty()){
                nge[i] = n;
            }
            else nge[i] = st.top();

            st.push(i);
        }
    }
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<int>nge(n);
        vector<int>pge(n);
        vector<int>nse(n);
        vector<int>pse(n);
        findnge(nge,nums);
        findpge(pge,nums);
        findnse(nse,nums);
        findpse(pse,nums);

        long long mini = 0, maxi = 0;
        for(int i = 0; i < n; i++) {
            long long leftMax = i - pge[i];
            long long rightMax = nge[i] - i;

            long long leftMin = i - pse[i];
            long long rightMin = nse[i] - i;

            maxi += leftMax * rightMax * nums[i];
            mini += leftMin * rightMin * nums[i];
        }

        return maxi - mini;
     }
};